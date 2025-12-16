#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e3+5,MOD=998244353;
int n,m,c,T,d[N],a[N],ans=0,f[105];
// bool cmp(node x,node y){
//     if (x.x==y.x)   return x.id<y.id;
//     return x.x>y.x;
// }
int qpow(int a,int p){
    int res=1;
    while(p){
        if (p&1)    res=a*res%MOD;
        a=a*a%MOD;
        p>>=1;
    }
    return res%MOD;
}
struct node{
    int x,w;
}s[N];
bool cmp(node x,node y){
    return (double)x.x/x.w>(double)y.x/y.w;
}
bool cmp2(node x,node y){
    if (x.w==y.w)   return x.x<y.x;
    return x.w<y.w;
}
void dfs(int x){
    if (x>n){
        for (int i=1;i<=n;i++){
            s[i].x=a[i];
            s[i].w=d[i];
        }
        sort(s+1,s+n+1,cmp);
        int w=m,res=0;
        for (int i=1;i<=n;i++){
            if (w>=s[i].w)  w-=s[i].w,res+=s[i].x;
            if (!w) break;
        }
        int maxx=0;
        memset(f,-0x3f,sizeof(f));
        f[0]=0;
        for (int i=1;i<=n;i++){
            for (int j=m;j>=s[i].w;j--){
                f[j]=max(f[j],f[j-s[i].w]+s[i].x);
            }
        }
        for (int i=1;i<=m;i++){
            maxx=max(maxx,f[i]);
        }
        // for (int i=1;i<=n;i++)  cout<<d[i]<<" ";
        // cout<<endl;
        // cout<<res<<' '<<maxx<<endl;
        if (maxx==res){
            ans++;
        }
        return ;
    }
    // return ;
    d[x]=1;
    dfs(x+1);
    d[x]=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        // cout<<0<<endl;
        cin>>n>>m;
        memset(a,0,sizeof(a));
        memset(d,0,sizeof(d));
        for (int i=1;i<=n;i++)  cin>>a[i];
        // sort(a+1,a+n+1,cmp);
        if (n==1){
            if (m==1)   cout<<"1\n";
            else        cout<<"2\n";
            continue;
        }
        // if (m>=n){
        //     int ans=0;
        //     for (int i=1;i<=n;i++){

        //     }
        // }
        if (n<=10){ans=0;
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
        if (m==2){
            int maxx=0,cnt=0,ans=0;
            for (int i=1;i<=n;i++){
                if (a[i]>maxx)  cnt=0;
                maxx=max(a[i],maxx);
                if (a[i]==maxx) cnt++;
            }
            int len=cnt;
            bool fm=0;
            for (int i=1;i<=n;i++){
                for (int j=1;j<i;j++){
                    int cc=0;bool flag=1;
                    for (int k=1;k<=n;k++){
                        if (i==k||j==k) continue;
                        if (a[k]>a[i]){
                            cc++;
                        }else if (a[k]>a[j]){
                            cc++;
                        }else if (k<i&&a[k]==a[i]){
                            cc++;
                        }else if (k<j&&a[k]==a[j]){
                            cc++;
                        }
                        // if (a[i]*2<a[k]||a[j]*2<a[k]){
                        //     flag=0;break;
                        // }
                        
                    }
                    if (!flag)  continue;
                    if (a[i]+a[j]<maxx) continue;
                    // cout<<i<<' '<<j<<' '<<cc<<endl;
                    ans=(ans+qpow(2,n-2-cc)%MOD)%MOD;
                }
            }
            ans++;ans%=MOD;
            // cout<<maxx<<endl;
            for (int i=1;i<=n;i++){
                if (a[i]==maxx){
                    // cout<<a[i]<<' '<<maxx<<endl;
                    // ans++;
                    int kk=0;
                    for (int j=1;j<=n;j++){
                        if (a[j]*2<a[i]){
                            kk++;
                        }
                    }
                    ans=(ans%MOD+qpow(2,kk)%MOD);
                    ans%=MOD;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
/*

        if (m==2){
            int maxx=a[1].x,maxn=a[2].x;
            if (maxx==maxn){
                int sz1=0;
                int c1=0;
                for (int i=1;i<=n;i++){
                    if (a[i].x==maxx){
                        sz1++;continue;
                    }
                    if ((double)maxx/2<a[i].x)  c1++;
                }
                int ans=(qpow(2,n-sz1))%MOD*(qpow(2,sz1)%MOD-sz1-1)%MOD;
                int cnt=0,kfc=0,c2=0,c3=0;
                int j=0;
                for (int i=1;i<=n;i++){
                    if (d[i]==maxx){
                        for (int j=i+1;j<=n;j++){
                            if (d[j]==maxx) break;
                            if (d[j]==(double)maxx/2)   c2++;
                        }
                        break;
                    }
                    if (d[i]==(double)maxx/2)   c1++;
                }
                ans=(ans+(qpow(2,n-sz1-c1-c2))%MOD)%MOD;

                // for (int i=1;i<=n;i++){
                //     if (d[i]==maxx) cnt++;
                //     if (d[i]==maxx||(double)maxx/2<d[i]) continue;
                //     if ((double)maxx/2==d[i]&&cnt<2) {kfc++;if (cnt==0)c2++;else c3++;   continue;}
                //     ans=(ans+(1<<(n-sz1-c1-kfc)%MOD))%MOD;
                //     kfc++;
                // }
                cnt=0;
                for (int i=1;i<=n;i++){
                    if (d[i]==maxx){
                        cnt++;
                        if (cnt==1){
                            ans=(ans+(qpow(2,n-sz1-c1-c2))%MOD)%MOD;
                        }else{
                            ans=(ans+(qpow(2,n-sz1-c1))%MOD)%MOD;
                        }
                    }
                }
                cout<<ans<<"\n";
            }else{
                // cout<<0<<endl;
                int c1=0,sz1=0,c2=0;
                for (int i=1;i<=n;i++){
                    if (a[i].x==maxn){
                        sz1++;continue;
                    }
                    if (a[i].x==maxx)   continue;
                    if ((double)maxx/2<a[i].x)  c1++;
                    else if ((double)maxn/2<a[i].x&&a[i].x!=maxx&&a[i].x*2!=maxx)  c2++;
                }
                bool fl1=0,fl2=0;int c3=0;
                for (int i=1;i<=n;i++){
                    if (d[i]==maxx){
                        fl1=1;
                        continue;
                        // break;
                    }
                    if (d[i]==maxn){
                        if (d[i]==(double)maxx/2&&!fl1)   c3++;
                        fl2=1;continue;
                    }
                    if (fl1&&fl2)   break;
                    if (d[i]*2==maxx&&!fl1)   c1++;
                    if (d[i]*2==maxn&&fl1&&!fl2)    c2++;
                }
                if (maxn>(double)maxx/2)    c3=sz1;
                // cout<<sz1<<endl;;
                int ans=(qpow(2,n-sz1-1))%MOD*(qpow(2,sz1)-1)%MOD;
                ans=(qpow(2,n-sz1-1-c1)%MOD*(qpow(2,sz1-c3)-1)%MOD+ans)%MOD;
                cout<<n<<' '<<sz1<<' '<<c1<<' '<<c2<<' '<<n-sz1-c1-1-c2<<endl;
                int cb=n-sz1-c1-1-c2;
                ans=(qpow(2,cb)%MOD+ans)%MOD;
                ans=(qpow(2,(n-sz1-1-c2))%MOD+ans)%MOD;
                cout<<ans<<"\n";
            }
        }

*/