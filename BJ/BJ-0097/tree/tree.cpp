#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pii pair<int,int>
#define LL long long
#define x first
#define y second
#define all(a) (a).begin(),(a).end()
#define pt printf
#define FRE(f) {freopen(f".in","r",stdin);freopen(f".out","w",stdout);}
#ifdef DBZ
void db(const char*s,auto x,auto...y){
    for(int c=0;*s&&(*s!=','||c);)c+=(*s=='(')-(*s==')'),cout<<*s++;
    s++;
    cout<<" = "<<x<<"  ";
    if constexpr(sizeof...(y))db(s,y...);
}
#define Z(x...) cout<<"\t#"<<__LINE__<<" : ",db(#x,x),cout<<"\n"
#define ZZ(a,l,r) {cout<<"\t#"<<__LINE__<<" : "#a" = ";fr(IT,l,r)cout<<a[IT]<<" ";cout<<"\n";}
#else
#define Z(...) 0
#define ZZ(...) 0
#endif
mt19937 gen(chrono::steady_clock::now().time_since_epoch().count());
int rnd(int l,int r){return gen()%(r-l+1)+l;}
const int N=18+1,L=18;
int f[N][1<<18],fa[N];vector<int>son[N];int n;
int mex(int z){
    int v;
    for(v=0;(z>>v&1);v++);
    return v;
}
void dfs(int u,int p){
    f[u][0]=0;
    for(int v:son[u]){
        dfs(v,u);
        rf(x,(1<<n)-1,0)if(f[u][x]>=0){
            rf(y,(1<<n)-1,1)if((x|y)!=x){
                f[u][x|y]=max(f[u][x|y],f[u][x]+f[v][y]);
            }
        }
        // fr(l,0,n-1){
        //     fr(z,0,(1<<n)-1)if(z>>l&1){
        //         f[u][z]=max(f[u][z],f[u][z^(1<<l)]);
        //     }
        // }
    }
    rf(z,(1<<n)-1,0)if(f[u][z]>=0){
        fr(v,0,n-1){
            f[u][z|(1<<v)]=max(f[u][z|(1<<v)],f[u][z]);
        }
    }
    fr(z,0,(1<<n)-1)if(f[u][z]>=0){
        f[u][z]+=mex(z);
        Z(u,z,f[u][z]);
    }

}
void so(){
    memset(f,-0x3f,sizeof f);

    cin>>n;
    int m;
    cin>>m;
    fr(i,1,n)son[i].clear();
    fr(i,2,n){
        cin>>fa[i];
        son[fa[i]].eb(i);
    }
    dfs(1,0);
    int ans=0;
    fr(z,0,(1<<n)-1)ans=max(ans,f[1][z]);
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    FRE("tree");
    int T;
    cin>>T;
    while(T--)so();

    return 0;
}