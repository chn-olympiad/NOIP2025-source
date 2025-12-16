#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+5,mod=998244353;
int fpow(int a,int x){
	int res=1;
	while(x){
		if(x&1)res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}
int f[N<<1][N<<1];
struct node{
	int a,pd;
}s[N<<1];
int q[N<<1],q2[N<<1];
bool cmp(node a,node b){return a.a<b.a;}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,m;cin>>n>>m;
		for(int i=1; i<=n; i++)scanf("%lld",&s[i].a),s[i].pd=2,s[i+n]={s[i].a*2,1};
		sort(s+1,s+1+2*n,cmp);
//		int d=0,ans=0,l=1,r=0,d2=0,t=1,w=0;
//		for(int i=1; i<=n; i++){
//			
//		}
//		for(int i=1; i<=n*2; i++){
//			if(s[i].pd==1)d++,q[++r]=s[i].a;
//			else {
//				d2++;
//				while(q[l]>s[i].a*2)l++;
//			}
//			if(d>=m)break;
//			if(d2+d<m)continue;
//			if(s[i].pd==2){
//				int k=C(d2,m-d-1);
//				q2[++w]=
//			}
//		}
		cout<<fpow(2,n);
	}
	
	
	
	return 0;	
}
