#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
int n,m,q,t;
int a[N],jh[N],cheng[N],bj[N],get[N];
vector<int > tu[N];
int cnt;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cout.tie(0),cin.tie(0);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        cout<<(1+n)*n/2<<'\n';
    }
    return 0;
}
