#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=(1E+18)+7;
const int N=201100;

#define ckmin(x,y) ( x=min(x,y) )
#define ckmax(x,y) ( x=max(x,y) )

int read()
{
    int f=1,x=0; char ch=getchar();
    while(!isdigit(ch)) { if(ch=='-') f=-1; ch=getchar(); }
    while(isdigit(ch))  { x=x*10+ch-'0';    ch=getchar(); }
    return f*x;
}

int n,m,w[N];
int ans;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int tmp=INF,sum=0;
    for(int i=1;i<=n;i++)
    {
        int x,y; cin>>x>>y;
        ckmin(tmp,x+y); w[i]=x;
    }
    sort(w+1,w+n+1);
    for(int i=0;i<=n;i++)
     {
         sum+=w[i];
         ckmax(ans,i+2*( (m-sum)/tmp ));
     }
    cout<<ans<<endl;
    return 0;
}
