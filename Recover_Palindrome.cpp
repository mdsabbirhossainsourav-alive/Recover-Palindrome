#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        string s;
        cin >> n >> s;
        bool pldrme = true;
        for(int i=0; i<n; i++) 
        {
            if(s[i] == '?' && s[n-1-i] == '?') 
            {
                pldrme = false;
                break;
            }
        }
        if(pldrme) 
        {
            cout << "YES" << endl;
        } 
        else 
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}