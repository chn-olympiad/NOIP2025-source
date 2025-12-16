#include<bits/stdc++.h>
using namespace std;
namespace IO{
	template<typename T>
	void read(T &x){
		short f=1;x=0;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch-'0'),ch=getchar();
		x*=f;
		return;
	}
	template<typename T>
	void out_(T x){
		if(x>9) out_(x/10);
		putchar(x%10+'0');
		return;
	}
	template<typename T>
	void out(T x){
		if(x<0) x=-x,putchar('-');
		out_(x),putchar(' ');
		return;
	}
	void endl(){
		putchar('\n');
		return;
	}
}using namespace IO;
const int N=5e4+5;
char st;
int n,q,a[N],f[3005][3005][12],dp[N][33][6],d[N],posl[N],posr[N];
long long s[N],tmp[N];
char ed;
int query(int pos,int l,int r){
	int k=__lg(r-l+1);
	return max(f[l][pos][k],f[r-(1<<k)+1][pos][k]);
}
int query1(int pos,int l,int r){
	int k=__lg(r-l+1);
	return max(dp[pos][l][k],dp[pos][r-(1<<k)+1][k]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cerr<<"M:"<<(&ed-&st)/1048576.0<<"Mib"<<endl;
	read(n);
	for(int i=1;i<=n;i++) read(a[i]);
	if(n<=3000){
		for(int len=1;len<=n;len++){
			for(int i=1;i<=n;i++) s[i]=-1e18;
			long long res=0;
			for(int i=1;i<=n;i++){
				if(i>len) res-=a[i-len];
				res+=a[i];
				if(i-len+1>=1) s[i-len+1]=res;
			}	
			int head=1,tail=0;
			for(int i=1;i<=n;i++){
				while(head<=tail&&d[head]<=i-len) head++;
				while(head<=tail&&s[d[tail]]<=s[i]) tail--;
				d[++tail]=i;
				if(head<=tail) f[len][i][0]=s[d[head]];
			}
		}
		for(int pos=1;pos<=n;pos++){
			for(int len=n;len>=1;len--){
				for(int i=1;len+(1<<i)-1<=n;i++){
					f[len][pos][i]=max(f[len][pos][i-1],f[len+(1<<(i-1))][pos][i-1]);
				}
			}
		}
		read(q);
		for(int i=1;i<=q;i++){
			int l,r;
			read(l),read(r);
			unsigned long long ans=0;
			for(int j=1;j<=n;j++){
				long long ki=query(j,l,r);
				unsigned long long tmp=1ull*j*ki;
				ans^=tmp;
			}
			out(ans),endl();
		}
		return 0;
	}
	read(q);
	for(int t=1;t<=q;t++){
		read(posl[t]),read(posr[t]);
	}
	for(int len=1;len<=32;len++){
		for(int i=1;i<=n;i++) s[i]=-1e18;
		long long res=0;
		for(int i=1;i<=n;i++){
			if(i>len) res-=a[i-len];
			res+=a[i];
			if(i-len+1>=1) s[i-len+1]=res;
		}	
		int head=1,tail=0;
		for(int i=1;i<=n;i++){
			while(head<=tail&&d[head]<=i-len) head++;
			while(head<=tail&&s[d[tail]]<=s[i]) tail--;
			d[++tail]=i;
			if(head<=tail) dp[i][len][0]=s[d[head]];
		}
	}
	for(int pos=1;pos<=n;pos++){
		for(int len=32;len>=1;len--){
			for(int i=1;len+(1<<i)-1<=32;i++){
				dp[pos][len][i]=max(dp[pos][len][i-1],dp[pos][len+(1<<(i-1))][i-1]);
			}
		}
	}
	for(int t=1;t<=q;t++){
		if(posl[t]==posr[t]){
			for(int len=posl[t];len<=posr[t];len++){
				for(int i=1;i<=n;i++) s[i]=-1e18;
				long long res=0;
				for(int i=1;i<=n;i++){
					if(i>len) res-=a[i-len];
					res+=a[i];
					if(i-len+1>=1) s[i-len+1]=res;
				}	
				int head=1,tail=0;
				for(int i=1;i<=n;i++){
					while(head<=tail&&d[head]<=i-len) head++;
					while(head<=tail&&s[d[tail]]<=s[i]) tail--;
					d[++tail]=i;
					if(head<=tail) tmp[i]=s[d[head]];
				}
			}
			unsigned long long ans=0;
			for(int j=1;j<=n;j++){
				long long ki=tmp[j];
				unsigned long long tmp=1ull*j*ki;
				ans^=tmp;
			}
			out(ans),endl();
		}
		else if(posr[t]<=32){
			unsigned long long ans=0;
			for(int j=1;j<=n;j++){
				long long ki=query1(j,posl[t],posr[t]);
				unsigned long long tmp=1ull*j*ki;
				ans^=tmp;
			}
			out(ans),endl();
		}
	}
	return 0;
}