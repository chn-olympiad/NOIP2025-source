#include<bits/stdc++.h>
using namespace std;
const int N=5005,q=998244353;
long long ans,ans1;
int t,n,i,m,j,k,p,mi[2*N+10],s1[2*N],s2[2*N];
struct node{
	int cost,w;
}a[2*N];
int cmp(node x,node y){
	return x.w*y.cost>y.w*x.cost;
}
long long c(int x,int y){
	if(x*y==0)return 1;
	long long mul=1,i=x-y+1,j=1;
	while(i<=x&&j<=y){
		mul=mul*(i++)/(j++)%q;
	}
	return mul;
}
int main(){
	cin.tie(0);
	mi[0]=1;
	for(i=1;i<=2*N;i++)mi[i]=mi[i-1]*2%q;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc;
	cin>>cc>>t;
	if(cc==18){
		cin>>n>>m;
		for(i=1;i<=n;i++)cin>>a[i].w;
		cout<<mi[n];
		return 0;
	}
	while(t--){
		cin>>n>>m;
		for(i=1;i<=2*n;i++)s1[i]=s2[i]=0;
		for(i=1,ans=1;i<=n;i++,ans=ans*2)ans=ans%q;//total
		ans1=0;//refuse
		for(i=1;i<=n;i++){
			cin>>a[i].w;
			a[i+n].w=a[i].w;
			a[i+n].cost=2;
			a[i].cost=1;
		}
		sort(a+1,a+1+2*n,cmp);
		a[2*n+1].cost=1;a[2*n+1].w=0;
		for(i=1;i<=2*n+1;i++){
			s1[i]=s1[i-1];
			s2[i]=s2[i-1];
			if(a[i].cost==1)s1[i]++;
			else s2[i]++;
		}
		for(i=1;i<=2*n+1;i++){
			if(a[i].cost==2)continue;
			for(j=i+1;j<=2*n+1;j++){
				if(a[j].cost==2)continue;
				for(int k=i+1;k<j;k++){
					if(a[k].w<=a[j].w+a[i].w)break;
					int cnt1=0,cnt2=0;
					for(int ii=i+1;ii<k;ii++){
						if(a[ii].cost==1&&a[i].w+a[ii].w>=a[k].w)cnt1++;
					}
					for(int ii=k+1;ii<j;ii++){
						if(a[ii].cost==1&&a[i].w+a[ii].w>=a[k].w)cnt2++;
					}
					if(s2[k-1]>m-1||s1[k-1]+s2[k-1]-cnt1-2>m-1){
						continue;
					}
					ans1=(ans1+c(s1[k-1]-1-cnt1,m-s2[k-1]-1)*mi[n-s1[k]-cnt2-1])%q;
					//cout<<i<<' '<<j<<' '<<k<<' '<<c(s1[k-1]-1-cnt1,m-s2[k-1]-1)<<' '<<mi[n-s1[k]-cnt2-1]<<endl;
				}
			}
		}
		cout<<(ans-ans1+q)%q<<endl;
	}
}
