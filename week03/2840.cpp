#include <iostream>
#include <vector>
#include <algorithm>    
using namespace std; //¿øÇü ¹è¿­

bool is_available(vector<char>&ans, int index, char c) {
    
    if (ans[index] != '?') { //ÀÌ¹Ì Ã¤¿öÁ® ÀÖ´Â °æ¿ì
        if (ans[index] != c) { //´Ù¸£¸é ¹ÙÄû ¾øÀ½         
            return false;
        }
    }
    else { //ºñ¾î ÀÖ´Â °æ¿ì  
        if(find(ans.begin(), ans.end(), c) != ans.end()) {       
            return false;
        }
        else {
            ans[index] = c;
            return true;
        }
    }
    return true;    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, k;  cin >> n >> k;
    vector<char> ans(n, '?'); //¿øÇü ¹è¿­
    int s; //È­»ìÇ¥ °¡¸®Å°´Â ±ÛÀÚ°¡ º¯ÇÏ´Â È½¼ö
    char c; //¸¶Áö¸· ¸Ø­ŸÀ» ¶§ °¡¸®Å°´Â ±ÛÀÚ

    cin >> s >> c;
    ans[0] = c;
    int index = 0; //ÇöÀç ÀÎµ¦½º ÀúÀå

    for (int i = 0; i < k - 1; i++) {
        cin >> s >> c;
        index = (index + s) % n;

        if(!is_available(ans, index, c)) {
            cout << "!"; 
            return 0;
        }

    }
    //¸¶Áö¸· ±ÛÀÚºÎÅÍ Ãâ·Â
    for (int i = index; i >= 0; i--) { //¹è¿­ °Å²Ù·Î Ãâ·Â
       // if (ans[i] == -1) cout << "?";
         cout << ans[i];
    }
    if (index != n - 1) {
        for (int i = n - 1; i > index; i--)
            cout << ans[i];     
    }
  
    return 0;
}