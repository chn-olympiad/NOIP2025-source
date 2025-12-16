#include<bits/stdc++.h>
#define ll long long
#define _ll ___int128
#define ull unsigned long long
#define Pii pair<int,int>
using namespace std;
inline bool Isdigit(char c){return c>='0'&&c<='9';}
template<typename T>inline void read(T &x){
    x=0;char c=getchar();bool f=0;
    while(!Isdigit(c)){if(c=='-')f=1;c=getchar();}
    while(Isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    x=f?-x:x;
}
template<typename T,typename ...Args>
inline void read(T &x,Args &...args){read(x),read(args...);}
template<typename T>inline void chkmin(T &x,T y){(x>y)&&(x=y);}
template<typename T>inline void chkmax(T &x,T y){(x<y)&&(x=y);}
const int N=1e5+10;
const ll Inf=1e18;
int n;
ll m,Mn=Inf,Res,a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    read(n,m);
    for(int i=1,y;i<=n;i++){
        read(a[i],y);
        chkmin(Mn,a[i]+y);
    }
    sort(a+1,a+n+1);
    int Pos=n+1;
    multiset<ll,greater<ll>> S;
    for(int i=1;i<=n;i++)
        if(2*a[i]<=Mn&&a[i]<=m)
            m-=a[i],++Res,S.insert(a[i]);
    Res+=m/Mn*2,m%=Mn;
    while(S.size()&&*S.begin()+m>=Mn)
    	m+=*S.begin()-Mn,++Res,S.erase(S.begin());
    printf("%lld\n",Res);
}