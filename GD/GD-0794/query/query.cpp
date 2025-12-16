#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
#define fir first
#define sec second
#define ull unsigned long long
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		x=(f?-x:x);return x;
	}template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[41];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
const int N=5e4+10,M=1034,K=131,NN=3e4+10,MM=513;
const ll INF=0x3f3f3f3f3f3f3f3f;
int lg[N],need[N],a[N],L[M],R[M],len[N],id[N],siz[N],li[N],cur,n,q,cnt;
ll sum[N],ans[N];
struct ST{
	ll st[N][16];
	int n;
	void clear(){for(int i=1;i<=n;i++) st[i][0]=-INF;n=0;}
	void init(){
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
			}
		}
	}
	ll query(int l,int r){
		int len=lg[r-l+1];
		return max(st[l][len],st[r-(1<<len)+1][len]);
	} 
}zero;
vector<ST>vec;
vector<ll>val[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) read(a[i]);
	read(q);
	for(int i=1;i<=q;i++) read(L[i]),read(R[i]),need[L[i]]++,need[R[i]+1]--;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int len=1;len<=n;len++){
		need[len]+=need[len-1];
		if(need[len]){
			li[cur]=len,id[len]=cur,siz[cur]=0;
			for(int i=1;i+len-1<=n;i++){
				int j=i+len-1;
				siz[cur]++;
				zero.st[i][0]=sum[j]-sum[i-1];
			}
			zero.n=siz[cur];
			zero.init();
			vec.emplace_back(zero);
			zero.clear();
			cur++;
		}
	}
	for(int i=1;i<=n;i++) val[i].resize(cur+5); 
	for(int j=0;j<cur;j++){
		int len=li[j];
		for(int i=1;i<=n;i++){
			int l=(i<=len?1:i-len+1);
			int r=min(i,siz[j]);
			val[i][j]=vec[j].query(l,r);
		}
	}
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++) ans[j]=-INF;
		for(int j=L[i];j<=R[i];j++){
			for(int k=1;k<=n;k++) ans[k]=max(ans[k],val[k][id[j]]);
		}
		ull furry=0;
		for(int j=1;j<=n;j++) furry=furry^((ull)(j)*ans[j]);
		write(furry,'\n');
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
