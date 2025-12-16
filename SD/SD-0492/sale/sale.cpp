#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
int read(){
	int x=0;
	short f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
const int N=5e4+10,mod=998244353;
int n,m,ans;
struct node{
	int id,w,a;
}c[N],cc[N];
bool cmp1(node x,node y){
	if(x.a==y.a)
		return x.w<y.w;
	return x.a>y.a;
}
bool cmp2(node x,node y){
	if(x.a*1.0/x.w==y.a*1.0/y.w){
		if(x.a==y.a){
			return x.id<y.id;
		}
		return x.a>y.a;
	}
	return x.a*1.0/x.w>y.a*1.0/y.w;
}
bool ck(){
	int mm=m;
	int cnt1=0,cnt2=0;
	for(int i=1;i<=n;i++){
		cc[i].id=c[i].id;
		cc[i].a=c[i].a;
		cc[i].w=c[i].w;
	}
	sort(cc+1,cc+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(mm<cc[i].w){
			continue;
		}
		mm-=cc[i].w;
		cnt1+=cc[i].a;
	}
	sort(cc+1,cc+n+1,cmp2);
	mm=m;
	for(int i=1;i<=n;i++){
		if(mm<cc[i].w){
			continue;
		}
		mm-=cc[i].w;
		cnt2+=cc[i].a;
	}	
//	for(int i=1;i<=n;i++){
//		cout<<cc[i].id<<" "<<cc[i].a<<" "<<cc[i].w<<endl;
//	}
//	cout<<cnt1<<" "<<cnt2<<endl<<"------------"<<endl;
	return cnt1<=cnt2;
}
void dfs(int u){
	if(u>n){
//		cout<<ans<<endl; 
		if(ck()){
			ans++;
		}
		return ;
	}
	c[u].w=1;
	dfs(u+1);
	c[u].w=2;
	dfs(u+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C=read(),t=read();
	if(C>=1&&C<=5||C==0){
		while(t--){
			ans=0;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				c[i].a=read();
				c[i].id=i;
			}				
			dfs(1);
			cout<<ans%mod<<endl;
		}
	}
	if(C==18){
		while(t--){
			ans=1;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				c[i].a=read();
				c[i].id=i;
			}			
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}	
			cout<<ans<<endl;
		}
	}
	if(C==14||C==15||(C>=7)&&(C<=9)){
		while(t--){
			ans=1;
			n=read(),m=read();
			for(int i=1;i<=n;i++){
				c[i].a=read();
				c[i].id=i;
			}			
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}	
			cout<<ans<<endl;						
		}
	}
	return 0;
}
/*

0 1
3 2
1 3 5
*/
