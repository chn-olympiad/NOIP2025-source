#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e3+5,mod=998244353;
int n,m,a[maxn],f[maxn][maxn*2],vis[maxn],power[maxn],fac[maxn],inv[maxn],pos[maxn];
struct node{int val,op,id;};
vector<node> tmp;
bool cmp(node a,node b)
{
    double x=1.0*a.val/a.op,y=1.0*b.val/b.op;
    if(x!=y) return x>y;
    if(a.val!=b.val) return a.val>b.val;
    return a.id<b.id;
}
int fpow(int x,int k)
{
    if(k==0) return 1;
    int ans=fpow(x,k/2);
    if(k%2==0) return ans*ans%mod;
    else return ans*ans%mod*x%mod;
}
int C(int x,int y)
{
    if(x<y||x<0||y<0) return 0;
    // cout<<x<<" "<<y<<" "<<fac[x]*inv[y]%mod*inv[x-y]%mod<<"!!!!!!!!!!!!!\n";
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve()
{
    tmp.clear();
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        tmp.push_back({a[i],1,i});
        tmp.push_back({a[i],2,i});
    }
    sort(tmp.begin(),tmp.end(),cmp);
    for(int i=0;i<tmp.size();i++) pos[tmp[i].id]=i;
    for(int i=0;i<=n;i++)
        for(int j=0;j<=m;j++) f[i][j]=0;
    f[0][0]=1;
    for(int i=1;i<=n;i++)
        for(int j=0;j<=m;j++) f[i][j+1]+=f[i-1][j],(f[i][j+2]+=f[i-1][j])%=mod;
    // for(auto [val,op,id]:tmp) cout<<op<<" "<<id<<"\n";
    // cout<<"!!!!\n";
    int ans=0;
    for(int i=0;i<tmp.size();i++)
        for(int j=i+1;j<tmp.size();j++)
        {
            if(tmp[i].op==2||tmp[j].op==2) continue;
            // cout<<i<<" "<<j<<"\n";
            if(pos[tmp[i].id]<j) continue;
            // cout<<i<<" "<<pos[tmp[i].id]<<"!!\n";
            int sum1=0;
            for(int k=0;k<j;k++) sum1+=(tmp[k].op==2);
            int flag=0,sum2=0,sum3=0,sum4=0,sum5=0;
            for(int i=1;i<=n;i++) vis[i]=0;
            for(int k=j+1;k<pos[i];k++)
            {
                vis[tmp[k].id]++,flag|=(vis[tmp[k].id]==2);
                sum3+=(tmp[k].op==2);
            }
            if(flag==1) break;
            for(int k=j+1;k<tmp.size();k++)
            {
                if(tmp[k].op==2) continue;
                if(tmp[k].val+tmp[j].val>=tmp[i].val) sum2++;
                else sum4++;
            }
            for(int k=i+1;k<j;k++) sum5+=(tmp[k].op==1);
            int sum=0;
            // cout<<f[sum1][2*sum1]<<"!!!!!\n";
            for(int i=0;i<=m-2;i++)
            {
                // cout<<f[sum1][i]<<" "<<sum5<<" "<<C(sum5,m-2-i-sum3)<<"!!!\n";
                sum+=f[sum1][i]*C(sum5,m-2-i-sum3)%mod;
            }
            ans+=power[sum4]*sum%mod;
            // cout<<i<<" "<<j<<" "<<sum5<<"\n";
            // cout<<i<<" "<<j<<" "<<ans<<"\n";
            // cout<<sum1<<' '<<sum2<<" "<<sum3<<' '<<sum4<<' '<<sum5<<"\n";
        }
    cout<<(power[n]-ans%mod+mod)%mod<<"\n";
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=power[0]=inv[0]=1;
    for(int i=1;i<maxn;i++) power[i]=power[i-1]*2%mod,fac[i]=fac[i-1]*i%mod,inv[i]=fpow(fac[i],mod-2);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}