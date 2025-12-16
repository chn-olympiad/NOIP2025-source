#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<vector>
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
using namespace std;
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
unsigned long long ans;
const int N=5e4+50;
int a[N];
int n,q;
ll f[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=iread();
	FOR(i,1,n) a[i]=iread();
	q=iread();
	while(q--){
		int A,B;
		A=iread();B=iread();
		FOR(i,1,n) f[i]=-1e16;
		FOR(l,1,n){
			FOR(r,l+A-1,n){
				ll sum=0;
				int len=r-l+1;
				if(len>B) break; 
				FOR(i,l,r) sum+=a[i];
				FOR(i,l,r){
					f[i]=max(f[i],sum);
				}
			}
		}
//		FOR(i,1,n) cout<<f[i]<<" ";
//		puts("");
		unsigned long long fz=0;
		ans=0;
		FOR(i,1,n){
			fz=i*f[i];
//			cout<<fz<<endl;
			ans^=fz;
		}
		cout<<ans;
		putchar('\n');
	}
	return 0;
}

