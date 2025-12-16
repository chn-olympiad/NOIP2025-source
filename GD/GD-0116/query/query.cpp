#include<bits/stdc++.h>
#define ll long long
#define _ll ___int128
#define ull unsigned long long
#define Pii pair<int,int>
#define lc p<<1
#define rc p<<1|1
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
const int MxN=5e4+10;
int n,Q,a[MxN],L[MxN],R[MxN];
namespace Sub1{
    const int N=3010;
    ll Tr[N][N<<2],Num[N][N],q[N],Val[N];
    void build(int X,int p,int l,int r){
        if(l==r)return Tr[X][p]=Num[X][l],void();
        int mid=(l+r)>>1;
        build(X,lc,l,mid);
        build(X,rc,mid+1,r);
        Tr[X][p]=max(Tr[X][lc],Tr[X][rc]);
    }
    ll Query(int X,int p,int l,int r,int L,int R){
        if(L<=l&&r<=R)return Tr[X][p];
        int mid=(l+r)>>1;
        if(R<=mid)return Query(X,lc,l,mid,L,R);
        if(L>mid)return Query(X,rc,mid+1,r,L,R);
        return max(Query(X,lc,l,mid,L,R),Query(X,rc,mid+1,r,L,R));
    }
    bool Check(){return n<=3000&&Q<=50;}
    void Solve(){
        for(int Len=1;Len<=n;Len++){
            ll Sum=0;
            for(int j=1;j<Len;j++)
                Sum+=a[j];
            for(int j=1,l=1,r=0;j<=n;j++){
                if(j+Len-1<=n){
                    Sum+=a[j+Len-1]-a[j-1];
                    while(l<=r&&Val[r]<Sum)r--;
                    q[++r]=j,Val[r]=Sum;
                }
                while(l<=r&&q[l]+Len-1<j)l++;
                Num[j][Len]=Val[l];
            }
        }
        for(int i=1;i<=n;i++)
            build(i,1,1,n);
        for(int I=1;I<=Q;I++){
            ull Res=0;
            for(int i=1;i<=n;i++){
                ll Val=Query(i,1,1,n,L[I],R[I]);
                Res^=((ull)Val*i);
            }
            cout<<Res<<endl;
        }
    }
}
namespace Sub2{
	bool Check(){for(int i=1;i<=Q;i++)if(L[i]!=R[i])return false;return true;}
	ll Num[MxN],q[MxN],Val[MxN];
	void Solve(){
		for(int I=1;I<=Q;I++){
			int Len=L[I];
			ll Sum=0;
			ull Res=0;
            for(int j=1;j<Len;j++)
                Sum+=a[j];
            for(int j=1,l=1,r=0;j<=n;j++){
                if(j+Len-1<=n){
                    Sum+=a[j+Len-1]-a[j-1];
                    while(l<=r&&Val[r]<Sum)r--;
                    q[++r]=j,Val[r]=Sum;
                }
                while(l<=r&&q[l]+Len-1<j)l++;
                Res^=((ull)Val[l]*j);
            }
            cout<<Res<<endl;
		}
	}
}
namespace Sub3{
	bool Check(){for(int i=1;i<=Q;i++)if(R[i]>32)return false;return true;}
	map<Pii,ull> Mp;
    ll Tr[MxN][150],Num[MxN][33],q[MxN],Val[MxN];
    void build(int X,int p,int l,int r){
        if(l==r)return Tr[X][p]=Num[X][l],void();
        int mid=(l+r)>>1;
        build(X,lc,l,mid);
        build(X,rc,mid+1,r);
        Tr[X][p]=max(Tr[X][lc],Tr[X][rc]);
    }
    ll Query(int X,int p,int l,int r,int L,int R){
        if(L<=l&&r<=R)return Tr[X][p];
        int mid=(l+r)>>1;
        if(R<=mid)return Query(X,lc,l,mid,L,R);
        if(L>mid)return Query(X,rc,mid+1,r,L,R);
        return max(Query(X,lc,l,mid,L,R),Query(X,rc,mid+1,r,L,R));
    }
    void Solve(){
    	int MxL=min(n,32);
        for(int Len=1;Len<=MxL;Len++){
            ll Sum=0;
            for(int j=1;j<Len;j++)
                Sum+=a[j];
            for(int j=1,l=1,r=0;j<=n;j++){
                if(j+Len-1<=n){
                    Sum+=a[j+Len-1]-a[j-1];
                    while(l<=r&&Val[r]<Sum)r--;
                    q[++r]=j,Val[r]=Sum;
                }
                while(l<=r&&q[l]+Len-1<j)l++;
                Num[j][Len]=Val[l];
            }
        }
        for(int i=1;i<=n;i++)
            build(i,1,1,MxL);
            
        for(int I=1;I<=Q;I++){
            ull Res=0;
            if(Mp.count(make_pair(L[I],R[I]))){
            	cout<<Mp[make_pair(L[I],R[I])]<<endl;
            	continue;
            }
            for(int i=1;i<=n;i++){
                ll Val=Query(i,1,1,MxL,L[I],R[I]);
                Res^=((ull)Val*i);
            }
            cout<<(Mp[make_pair(L[I],R[I])]=Res)<<endl;
        }
    }
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    read(n);
    for(int i=1;i<=n;i++)
        read(a[i]);
    read(Q);
    for(int i=1;i<=Q;i++)read(L[i],R[i]);
    if(Sub1::Check())return Sub1::Solve(),0;
    if(Sub2::Check())return Sub2::Solve(),0;
    if(Sub3::Check())return Sub3::Solve(),0;
}