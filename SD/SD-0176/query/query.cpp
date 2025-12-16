#include<bits/stdc++.h>

using namespace std;
const int N=3005;
int read(){
	int sum=0,fg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') fg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*fg;
}

void init();
void solve();
void _solve();

int n,s[50005],mx[N][12][N];

int main(){
#ifdef DEBUG
	int id=read();
	if(id==1) freopen("query1.in","r",stdin);
	if(id==2) freopen("query2.in","r",stdin);
	if(id==3) freopen("query3.in","r",stdin);
	if(id==4) freopen("query4.in","r",stdin);
	if(id==5) freopen("query5.in","r",stdin);
	if(id==6) freopen("query6.in","r",stdin);
	if(id==7) freopen("query7.in","r",stdin);
#else
	freopen("query.in","r",stdin);
#endif
	freopen("query.out","w",stdout);
	n=read();
//	if(n>10000) _solve();
	init();
	int q=read();
	while(q--) solve();
	return 0;
}

int lg[50005];

void init(){
	lg[1]=0;
	for(int i=2;i<=N-5;++i) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;++i) s[i]=s[i-1]+read();
	for(int len=1;len<=n;++len){
		for(int i=len;i<=n;++i) mx[len][0][i]=s[i]-s[i-len];
		for(int t=1;t<=lg[n-len+1];++t)
			for(int i=len;i+(1<<t)-1<=n;++i)
				mx[len][t][i]=max(mx[len][t-1][i],mx[len][t-1][i+(1<<t-1)]);
	}
//	for(int len=1;len<=n;++len){
//		for(int t=0;t<=lg[n-len+1];++t){
//			for(int i=1;i<=n;++i) printf("%d ",mx[len][t][i]);
//			puts("");
//		}
//		puts("");
//	}
}

int query(int len,int l,int r){
	int t=lg[r-l+1];
	return max(mx[len][t][l],mx[len][t][r-(1<<t)+1]);
}

void solve(){
	int l=read(),r=read();
	size_t res=0;
	for(int i=1;i<=n;++i){
		int k=-2147483647;
		for(int len=l;len<=r;++len){
			int tmp=min(n,i+len-1);
			k=max(k,query(len,max(len,i),tmp));
		}
		res^=i*(size_t)k;
	}
	printf("%llu\n",res);
}

//int _mx[33][16][50005];
//
//int _query(int len,int l,int r){
//	int t=lg[r-l+1];
//	return max(_mx[len][t][l],_mx[len][t][r-(1<<t)+1]);
//}
//
//void _solve(){
//	lg[1]=0;
//	for(int i=2;i<=50000;++i) lg[i]=lg[i>>1]+1;
//	for(int i=1;i<=n;++i) s[i]=s[i-1]+read();
//	for(int len=1;len<=32;++len){
//		for(int i=len;i<=n;++i) _mx[len][0][i]=s[i]-s[i-len];
//		for(int t=1;t<=lg[n-len+1];++t)
//			for(int i=len;i+(1<<t)-1<=n;++i)
//				_mx[len][t][i]=max(_mx[len][t-1][i],_mx[len][t-1][i+(1<<t-1)]);
//	}
//	int q=read();
//	while(q--){
//		int l=read(),r=read();
//		size_t res=0;
//		for(int i=1;i<=n;++i){
//			int k=-2147483647;
//			for(int len=l;len<=r;++len){
//				int tmp=min(n,i+len-1);
//				k=max(k,_query(len,max(len,i),tmp));
//			}
//			res^=i*(size_t)k;
//		}
////		printf("%llu\n",res);
//	}
//}

