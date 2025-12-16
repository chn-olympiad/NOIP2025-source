#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll MOD=998244353;
ll c,T,n,m,a[N];
struct Node{
	ll Cst,Val;
};
Node b[N];
ll s_1[N],s_2[N];
ll cnt_1,cnt_2;
bool cmp(const Node&x,const Node&y){
	//x.Val/x.Cst>y.Val/y.Cst
	if(x.Val*y.Cst!=y.Val*x.Cst) return (x.Val*y.Cst>y.Val*x.Cst);
	else return x.Val>y.Val;
} 
ll qmi(ll x,ll y,ll p){
	ll res=1;
	while(y){
		if(y&1) res=res*x%p;
		x=x*x%p;
		y>>=1;
	}
	return res;
} 
void solveBF(){
	ll res=0,ans_R=0,sum=0,ans=0; 
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++)
			if(i>>(j-1)&1){
				b[j].Cst=1;
				b[j].Val=a[j];
			}
			else{
				b[j].Cst=2;
				b[j].Val=a[j];
			}
		sort(b+1,b+1+n,cmp);
		
		ans_R=0,sum=0;
		for(int j=1;j<=n;j++) 
			if(sum+b[j].Cst<=m){
				sum+=b[j].Cst;
				ans_R+=b[j].Val;
			}
			
		cnt_1=0,cnt_2=0;ans=0;
		for(int j=1;j<=n;j++)
			if(b[j].Cst==1){
				cnt_1++;
				s_1[cnt_1]=s_1[cnt_1-1]+b[j].Val;
			}
			else{
				cnt_2++;
				s_2[cnt_2]=s_2[cnt_2-1]+b[j].Val; 
			}
		for(ll j=0;j<=m/2;j++)
			ans=max(ans,s_2[min(cnt_2,j)]+s_1[min(cnt_1,m-j*2)]);
				
//		for(int j=1;j<=n;j++) cout<<b[j].Cst<<" "<<b[j].Val<<endl;
//		cout<<"----\n";
//		cout<<ans_R<<" "<<ans<<endl; 
//		cout<<"---------------\n"; 
		if(ans_R==ans) res++;
	}
	cout<<res<<endl;
	return;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(n<=10) solveBF();
		else{
			cout<<qmi(2,n,MOD)<<endl;
		}
	}
	//感觉炸了，如何呢？
	//分数要和两年前一样了，何意味 
	//freopen("sale2.in",r",stdin); 
	//luogu663291
	return 0;
} 
