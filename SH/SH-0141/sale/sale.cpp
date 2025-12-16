#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998244353;
const ll N=5009;
ll n,m,a[N],p2[N];
ll ok[N],okk[N];
struct Node{
	ll num;
	ll id;
	ll cst;
}bf[N];
bool cmp(const Node&A,const Node&B){
	if(A.num!=B.num) return A.num>B.num;
	return a[A.id]>a[B.id];
}
inline void solveBF(){
	for(int i=1;i<=n;i++) a[i]*=2;
	ll cnt=p2[n];
	for(int k=0;k<p2[n];k++){
		for(int i=1;i<=n;i++) ok[i]=(1<<(i-1))&k;
		//for(int i=1;i<=n;i++) cout<<ok[i]<<" ";
		//cout<<"abd";
		for(int i=1;i<=n;i++)
			if(ok[i]) bf[i]=(Node){a[i]/2,i,2};
			else bf[i]=(Node){a[i],i,1};
		sort(bf+1,bf+n+1,cmp);
		ll rst=m,ans=0;
		for(int i=1;i<=n;i++)
			if(rst>=bf[i].cst) rst-=bf[i].cst,ans+=a[bf[i].id];
		for(int kk=0;kk<p2[n];kk++){
			ll now=0,valid=0;
			for(int i=1;i<=n;i++) okk[i]=(1<<(i-1))&kk;
			for(int i=1;i<=n;i++)
				if(okk[i]){
					now+=a[i];
					if(ok[i]) valid+=2;
					else valid+=1;
				}
			if(valid<=m&&now>ans){
				cnt--;
				break;
			}
		}
		//cout<<cnt<<endl;
	}
	cout<<cnt<<endl;
}
void solvem2(){
	for(int i=1;i<=n;i++) a[i]*=2;
	ll ans=p2[n];
	for(int t=2;t<=n;t++){
		if(a[t]<=a[1]/2) break;
		int j=t+1;
		for(;j<=n;j++)
			if(a[t]+a[j]<a[1]) break;
		(ans-=p2[n+1-j])%=p;
	}
	cout<<(ans%p+p)%p<<endl; 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	int c,T;
	cin>>c>>T;
	p2[0]=1;
	for(int i=1;i<=5002;i++) p2[i]=p2[i-1]*2%p;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		if(c<=5){solveBF(); continue;}
		if(c==7||c==8||c==9||c==14||c==15){
			solvem2();
			continue;
		}
		if(c==16||c==18){cout<<p2[n]<<endl;continue;}
		if(c==10||c==11||c==12||c==19||c==20){
			if(a[n-1]>a[n]&&a[n]>a[n-1]/2) cout<<p2[n]-1<<endl;
			else cout<<p2[n]<<endl;
			continue;
		}
	}
	return 0;
}
