#include<bits/stdc++.h>
#define int long long
#define MAXN 5007
#define P 998244353
using namespace std;
struct Node{
	int a,w;
};
Node s1[MAXN],s2[MAXN];
int c,t;
int n,m;
int f[2][MAXN*2];
int ans;
bool cmp(Node A,Node B){
	return (A.a*B.w!=A.w*B.a)?A.a*B.w>A.w*B.a:A.a>B.a;
}
int solve(){
	int x=m,cnt=0;
	for(int i=1;i<=n;i++){
		s2[i]=s1[i];
	}
	sort(s2+1,s2+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(x>=s2[i].w){
			x-=s2[i].w;
			cnt+=s2[i].a;
		}
	}
	return cnt;
}
bool check(int x){
	memset(f,0,sizeof(f));
	int qwq=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=s1[i].w;j--){
			f[qwq][j]=max(f[qwq^1][j],f[qwq^1][j-s1[i].w]+s1[i].a);
		} 
		qwq=qwq^1;
	}
	return x>=max(f[1][m],f[0][m]);
}
void dfs(int wz){
	if(wz==n+1){
		int x=solve();
		if(check(x)){
//			for(int i=1;i<=n;i++){
//				cout<<s1[i].a<<" "<<s1[i].w<<endl;
//			}
//			cout<<x<<" "<<max(f[1][m],f[0][m])<<endl;
//			if(x==1122142994){
//				for(int i=1;i<=n;i++){
//					cout<<s1[i].a<<" "<<s1[i].w<<endl;
//				}
//			}
//			cout<<endl;
			ans++;
		}
		return ;
	}
	s1[wz].w=1;
	dfs(wz+1);
	s1[wz].w=2;
	dfs(wz+1);
}
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	for(int i=1;i<=t;i++){
		ans=0;
		n=read(),m=read();
		for(int j=1;j<=n;j++){
			s1[j].a=read();
			//s1[j].w=1;
		}
		dfs(1);
		cout<<ans%P<<'\n';
	} 
	return 0;
} 
/*
0 1
3 2
1 3 5

0 1
3 2
1 2 4

0 1 
5 3
126699496 392530158 265830662 337082678 392530158
w:28
r:27

12:41
//freopen 
//freoepn
//freopen
//freopen
zhua
luogu uid 341801
I never look forward to the future
Where I should go,I always ask myself
AFO QAQ
12:50
a loser in OI 


*/
