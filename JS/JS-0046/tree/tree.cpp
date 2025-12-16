#include<bits/stdc++.h>

using namespace std;

int t;
int n,m;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--)
    {
        cin >> n >> m;
        if(m == 1)
            cout << n+1 << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}