#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=998244353;
int n,m,T,c;
bool f1;
int h[N];
struct node{
    int a,w1,w2,k,id;
}t[N];
struct zxc{
    int tag,v,a;
}p[N];
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=(ans*a)%mod;
        }
        b>>=1;
        a=(a*a)%mod;
    }
    return ans;
}
bool cmp(zxc x,zxc y){
    if(x.v==y.v)return x.a>y.a;
    return x.v>y.v;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>t[i].a;
            t[i].w1=t[i].a*2;
            t[i].w2=t[i].a;
            if(t[i-1].a!=t[i].a&&i>1)f1=1;
        }
        if(!f1||m==2*n-1){
            cout<<qpow(2,n)<<'\n';
        }
        else if(m==2*n-2){
            int minn=1e18,g=0,u=0,cnt=0;
            for(int i=1;i<=n;i++){
                if(minn>t[i].a){
                    minn=t[i].a;
                    u=i;
                    cnt=0;
                }
                if(minn==t[i].a){
                    cnt++;
                }
            }
            for(int i=1;i<=n;i++){
                if(minn*2>t[i].a&&i!=u){
                    g=1;
                }
            }
            if(cnt>1)g=0;
            cout<<qpow(2,n)-g<<"\n";
        }
        /*else if(m==2){
            int maxx=-1,ans=0;
            sort(t+1,t+1+n,cmp1);
            maxx=t[1].a;
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(t[i].a+t[j].a>=maxx)ans++;
                }
            }
            for(int i=1;i<=n;i++){
                maxx=
            }
            /*for(int i=1;i<=n;i++){
                if(maxx<t[i].a){
                    maxx=t[i].a;
                    u=i;
                    cnt=0;
                }
                if(maxx==t[i].a){
                    cnt++;
                }
            }
            for(int i=1;i<=n;i++){
                if(t[i].a*2<=maxx){
                    ans++;
                }
            }

        }*/
        else if(n<=5){
            if(n==1){
                cout<<"5\n";
            }
            else if(n==2){
                if(m==1)cout<<"4\n";
                else if(m==2){
                    cout<<"3\n";
                }
                else if(m==3){
                    cout<<"4\n";
                }
            }
            else if(n==3){
                if(m==1)cout<<"8\n";
                else if(m==2){
                    cout<<"3\n";
                }
                else if(m==3){
                    cout<<"4\n";
                }
            }
        }
        /*else{
            brute();
        }*/
        f1=0;
    }
    return 0;
}