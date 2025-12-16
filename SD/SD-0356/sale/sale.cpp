#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3+3,INF=0x3f3f3f3f;
const long long MOD=998244353ll;
inline long long read(){
	long long x=0ll,f=0ll;
	char ch=getchar();
	while(ch<'0'||ch>'9'){f|=(ch=='-');ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return f?-x:x;
}
long long qpow(long long int a,int p){
	long long ans=1ll;
	while(p){
		if(p&1) ans=ans*a%MOD;
		a=a*a%MOD;
		p>>=1;
	}
	return ans;
}
struct node{
	long long int a,typ,id;
}a[MAXN];
bool cmp(node x,node y){
	if(x.a!=y.a) return x.a<=y.a;
	else if(x.typ!=y.typ) return x.typ<y.typ;
	else return x.id<y.id;
}
int n,m,ans=0,w[MAXN];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read(),m=read();ans=0;
		for(int i=1;i<=n;i++){
			w[i]=read();
			a[2*i-1].a=w[i];
			a[2*i-1].id=i;
			a[2*i-1].typ=1;
			a[2*i].a=w[i]*2;
			a[2*i].id=i;
			a[2*i].typ=0;
		}
		if(c==18||c==16){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		else if(7<=c&&c<=9||14==c||c==15){
			ans=qpow(2,n);
			sort(a+1,a+2*n+1,cmp);
			vector<long long> v1,v2;
			int cur=0;
			for(int i=1,cnt=0;i<=2*n;i++){
				if(a[i].typ) cnt++;
				else{
					v1.push_back(a[i].a);
				}
				if(cnt==n){
					cur=i;
					break;
				}
			}
			for(int i=cur;i<=2*n;i++){
				if(a[i].a!=a[cur].a*2){
					v2.push_back(a[i].a);
				}
				else{
					break;
				}
			}
			ans-=v2.size();
			for(auto i:v2){
				for(auto j:v1){
					if(i+j<a[cur].a*2) ans--;
				}
			}
			printf("%lld\n",ans);
			continue;
		}
		else if(10<=c&&c<=12||c==19||c==20){
			ans=qpow(2,n);
			long long t=1ll,t1=1,t2=1;
			for(int i=1;i<=n;i++) t=t*i%MOD;
			for(int i=1;i<=m-1;i++) t1=t1*i%MOD;
			for(int i=1;i<=n-m+1;i++) t2=t2*i%MOD;
			t=t*qpow(t1,MOD-2)%MOD*qpow(t2,MOD-2)%MOD;
			printf("%lld\n",ans-t);
		}
	}
	return 0;
}

