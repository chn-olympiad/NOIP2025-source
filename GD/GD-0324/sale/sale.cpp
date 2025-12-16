#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6+10,inf=0x3f3f3f3f3f3f3f3f,mod=998244353;
ll n,m,a[maxn],c,t;
void solve1();//n<=10
void solve2();//n==2
void solve3();//n==2n-1
void solve();
int main(){
//	freopen("sale1.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)solve();
//	if(m==2)solve2();
//	else if(m==2*n-1)solve3();
//	else solve1();
	return 0; 
}ll q1[maxn],q2[maxn];
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}stable_sort(a+1,a+n+1);
	solve1();
}
void solve1(){
	ll tmp=0,top1=0,top2=0,vis[40],res=0,ans=0;
	for(int task=0;task<(1<<n);task++){
		top1=top2=0;
		ll cst=m;
		res=0,tmp=0;
		for(int i=1;i<=n;i++){
			if(task&(1<<i-1))top1++,q1[top1]=i;
			else top2++,q2[top2]=i;
		}//cout<<res<<' ';
//		cout<<q1[top1]<<' '<<top2<<endl;
//		cout<<endl;
//		cout<<task<<endl;
//		for(int i=1;i<=top1;i++)cout<<q1[i]<<' ';
//		cout<<endl;
//		for(int i=1;i<=top2;i++)cout<<q2[i]<<' ';
//		cout<<endl;
		while(cst>=1&&(top1||top2)){
			if(top1>1&&top2&&cst>=2){
				if(a[q1[top1]]+a[q1[top1-1]]>a[q2[top2]]){
					res+=a[q1[top1]]+a[q1[top1-1]];
//					cout<<a[q1[top1]]<<' ';
					top1-=2;
					cst-=2;
				}
				else{
					res+=a[q2[top2]];
					top2--;
					cst-=2;
//					cout<<a[q2[top2]]<<' ';
				}
			}
			else if((!top2||cst>=1)&&top1){
				res+=a[q1[top1--]];
				cst--;
			}else if(cst>=2&&top2){
				res+=a[q2[top2--]];
				cst-=2;
			}else break;
		}//cout<<cst<<' ';
		cst=m;top1=top2=0;
		for(int i=1;i<=n;i++){
			if(task&(1<<i-1))q1[++top1]=i;
			else q2[++top2]=i;
		}
		while(cst>=1&&(top1||top2)){
			if(top1&&top2&&cst>=2){
				if(a[q1[top1]]*2>a[q2[top2]]){
					tmp+=a[q1[top1--]];
					cst--;
				}else{
					tmp+=a[q2[top2--]];
					cst-=2;
				}
			}else if((cst>=1||!top2)&&top1){
				tmp+=a[q1[top1--]];
				cst--;
			}else if(cst>=2&&top2){
				tmp+=a[q2[top2--]];
				cst-=2;
			}else break;
		}
	ans+=(res==tmp);
		ans%=mod;
	}printf("%lld\n",ans);
}
void solve3(){
	ll flg=1;
	printf("%lld\n",(1ll<<n));
}void solve2(){
	
}


/*
0 1
3 2
1 3 5
*/


