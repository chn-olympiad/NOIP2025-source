#include<bits/stdc++.h>
typedef long long int ll;
using namespace std;
const int maxn=1e5+10,mod=998244353;
ll c,t;
ll n,m,a[maxn],sum_a,sum_b,k,w[maxn],num,money,sum[maxn],ans;
struct node{
	ll val,cost;
	double pri;
	bool vis;
}goods[maxn];
bool cmp(node x,node y){
	if(x.pri==y.pri)return x.val>y.val;
	return x.pri>y.pri;
}
int ksm(int a,int b,int p=mod){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%p;
		a=a*a%p,b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
//	cout<<ksm(2,10);
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==7||c==8||c==9||c==14||c==15){
			sum_a=sum_b=0;
			sort(a+1,a+1+n);
			bool f=0;
			for(int i=n;i>=1;i--){
				if(a[i]==a[n])sum_a++;
				else{
					if(!f)f=1,k=a[i],sum_b++;
					else{
						if(a[i]==k)sum_b++;
					}
				}
			}
			k=(    ( ((1<<sum_a)-1) * ((1<<sum_b)-1) ) %mod * (1<<(n-sum_a-sum_b)) )%mod;
			cout<<k<<"\n";
		}
		if(c<=6){
			num=(1<<n)-1;
			for(int i=0;i<=num;i++){
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1)))w[j]=2;
					else w[j]=1;
				}
//				for(int j=1;j<=n;j++)cout<<"---> "<<i<<" "<<j<<" "<<(1<<(j-1))<<" "<<" "<<(i&(1<<(j-1)))<<" "<<w[j]<<" "<<"\n";
				for(int j=1;j<=n;j++)goods[j].pri=1.0*a[j]/w[j],goods[j].val=a[j],goods[j].cost=w[j],goods[j].vis=0;
				sort(goods+1,goods+1+n,cmp);
				money=m;
				for(int j=1;j<=n;j++){
					if(money>=goods[j].cost)money-=goods[j].cost,goods[j].vis=1;
				}
				bool f=0;
//				cout<<i<<" ";
//				for(int j=1;j<=n;j++)cout<<goods[j].cost<<" ";
//				cout<<"\n";
				for(int k=1;k<=n;k++){
					if(f)break;
					for(int kk=1;kk<=n;kk++){
						if(f)break;
						for(int kkk=1;kkk<=n;kkk++){
							if(k==kk||k==kkk||kk==kkk)continue;
							if(goods[k].vis&&goods[kk].vis&&!goods[kkk].vis&&goods[k].val+goods[kk].val<goods[kkk].val){
								f=1;
								sum[i]=1;
								break;
//								cout<<"---> \n";
							}
						}
					}
				}
			}
			ans=0;
			for(int i=0;i<=num;i++)ans+=sum[i];
			cout<<num+1-ans<<"\n";
		}
		if(c==18)cout<<ksm(2,n)<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
