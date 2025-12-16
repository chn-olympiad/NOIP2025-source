#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10,mod=998244353;
int n,m,op;
int a[N];
bool vis[N];
struct node{
    int a,w,id;
    bool operator < (const node&T)const {
        if(T.w*a!=T.a*w)return T.w*a>T.a*w;
        if(T.a!=a)return a>T.a;
        return T.id<id;
    }
}only[N];
inline int qmi(int a,int b,int p){
    int res=1ll;
    while(b){
        if(b&1ll)res=res*a%p;
        a=a*a%p;
        b>>=1ll;
    }
    return a;
}
inline int dfs(int w,int yuan,int depth){
    if(depth==n+1){
        return yuan;
    }
    int res=yuan;
    for(int i=1;i<=n;i++)
        if(!vis[i]){
            if(w>=only[i].w){
                vis[i]=1;
                res=max(res,dfs(w-only[i].w,yuan+only[i].a,depth+1));
                vis[i]=0;
            }
        }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>op>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n<=10){
            int t,ans=0ll;
            for(int i=0;i<(1<<n);i++){
                int getnum=0ll;
                for(int j=1;j<=n;j++){
                    only[j]={a[j],(i>>(j-1)&1)+1,j};
                }
                sort(only+1,only+1+n);
                t=m;
                for(int j=1;j<=n;j++)
                    if(t>=only[j].w){
                        getnum+=only[j].a;//tadezhi
                        //cout<<only[j].a<<" ";
                        t-=only[j].w;
                    }
                //cout<<endl;
                //cout<<getnum<<endl;
                t=m;
                if(dfs(t,0ll,1)==getnum)ans++;
            }
            cout<<ans<<"\n";
            continue;
        }
        if(m==2*n-1){
            int ans=qmi(2,n,mod);
            for(int j=1;j<=n;j++)
                only[j]={a[j],2,j};
            sort(only+1,only+1+n);
            int suml=0;
            for(int i=1;i<=n;i++)
                suml+=a[i];
            bool flag=1;int yuji=suml-only[n].a;
            for(int i=1;i<=n;i++)
                if(suml-a[i]>yuji){
                    flag=false;
                    break;
                }
            if(!flag)ans=(ans-1+mod)%mod;
            cout<<ans<<endl;
            continue;
        }
    }
    return 0;
}
