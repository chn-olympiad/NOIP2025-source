#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int a[N],w[N];
int Pow[N];
const int mod=998244353;
void add(int &x,int y){x=x+y>=mod?x+y-mod:x+y;}
int f[N*2];
bool cmp(int x,int y)
{
    if(1.0*a[x]/w[x]!=1.0*a[y]/w[y]) return 1.0*a[x]/w[x]>1.0*a[y]/w[y];
    return a[x]>a[y];
}
int p[N];
void run()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n,greater<int>());
    int ans=0;
    for(int s=0;s<(1<<n);s++)   
    {
        for(int i=0;i<n;i++) w[i+1]=(s>>i&1)+1;
        for(int i=1;i<=n;i++) p[i]=i;
        sort(p+1,p+1+n,cmp);
        int ans1=0,ans2=0,res=m;
        for(int i=1;i<=n;i++)
            if(res>=w[p[i]])
                res-=w[p[i]],ans1+=a[p[i]];
        vector<int> v1{0},v2;
        for(int i=1;i<=n;i++) 
            if(w[i]==1) v1.push_back(a[i]);
            else v2.push_back(a[i]),ans2+=a[i];
        for(int j=1;j<v1.size();j++) v1[j]+=v1[j-1];
        int now=0;
        ans2=v1[min((int)v1.size()-1,m)];
        for(int j=1;j<=v2.size();j++)
        {
            if(2*j>m) break;
            now+=v2[j-1];
            ans2=max(ans2,now+v1[min((int)v1.size()-1,m-2*j)]);
        }
        if(ans1==ans2) ans++;
        else
        {
            // for(int i=1;i<=n;i++) cerr<<w[i];
            // cerr<<'\n';
        }
    }
    cout<<ans<<'\n';
}
int main()
{
    freopen("1.in","r",stdin);
    freopen("2.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}