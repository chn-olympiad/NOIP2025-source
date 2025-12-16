#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
template<class T>
inline void read(T& x){
    x=0;char ch=getchar_unlocked();
    while(ch<'0'||ch>'9'){
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
}
struct good{
    int w;
    bool type;
    bool operator< (const good& y) const{
        double xw=w,yw=y.w;
        if(type) xw/=2;
        if(y.type) yw/=2;
        if(xw!=yw) return xw<yw;
        return type;
    }
};
vector<good>g;

int main(){
    cin.tie()->sync_with_stdio(0);
    cout.tie()->sync_with_stdio(0);
    #ifndef DBG
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    #endif // DBG
    read(n),read(m);
    g.resize(n*2);
    for(int i=0;i<n;++i){
        int x,y;
        read(x),read(y);
        g[i<<1]={x,false};
        g[1+(i<<1)]={(x+y),true};
    }
    sort(g.begin(),g.end());
    ll mo=m,ans=0;
    int i;
    for(i=0;mo>0&&i<2*n;++i){
        if(mo-g[i].w>=0){
            if(!g[i].type){
                mo-=g[i].w;
                ans++;
            }else{
                int x=mo/g[i].w;
                mo-=x*g[i].w;
                ans+=2*x;
            }
        }else break;
    }
    if(g[i-1].type && (g[i-1].w+mo>g[i].w)) ans++;
    cout<<ans<<endl;
    return 0;
}
