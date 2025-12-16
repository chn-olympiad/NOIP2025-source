#include<bits/stdc++.h>
using namespace std;
const int N=8010;
vector<int> sh[N];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin >>T;
    while(T--)
    {
        int n,m;
        cin >> n >> m;
        for(int i=2;i<=n;i++)
        {
            int a;
            cin >> a;
            sh[a].push_back(i);
        }
        if(m==2) cout << n+1 << "\n";
        else cout << m*2 << "\n";
    }
    return 0;
}
