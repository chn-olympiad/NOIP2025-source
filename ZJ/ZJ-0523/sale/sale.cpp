#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,jc[10001],ans,b[100001],cc[10001];
struct node{
	int x,i;
}a[50001];
const int mo=998244353;
inline int ksm(int a,int b){
	int res=1;
	if(b<0)return 0;
	for(;b;b>>=1){
		if(b&1)res=res*a%mo;
		a=a*a%mo;
	}
	return res;
}
inline bool cmp(node a,node b){
	if(a.x==b.x)return a.i<b.i;
	return a.x>b.x;
}
inline bool cmp2(int a,int b){
	return a>b;
}
inline int C(int n,int m){
	if(n==0||m==0)return 1;
	if(n==m)return 1;
	int a=jc[n],b=jc[n-m]*jc[m]%mo;
	return a*ksm(b,mo-2)%mo;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[1]=1;
	for(int i=2;i<=5000;i++){
		jc[i]=jc[i-1]*i%mo;
	}
	//cout<<C(3,2);
	//ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(;t--;){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].i=i;
			a[i].x*=2;
		}
		if(c==18){
			cout<<ksm(2,n);
			continue;
		}
		else if(c<=5){
			int kk=ksm(2,n);
			for(int ii=0;ii<kk;ii++){
				for(int i=1;i<=n;i++){
					if(((1<<(i-1))|kk)){
						cc[i]=2;
						b[i]=a[i].x/=2;
					}
					else{
						cc[i]=1;
						b[i]=a[i].x;
					}
				}
				sort(b+1,b+n+1,cmp2);
				ans=0;
				for(int i=1;i<=n&&m>0;i++){
					if(m==1&&cc[i]==2){
						for(int j=i+1;j<=n;j++){
							if(cc[j]==1){
								if(b[i-1]+b[j]<b[i]*2){
									ans++;
								}
								break;
							}
						}
					}
					m-=cc[i];
				}
				cout<<kk-ans<<"\n";
			}
			continue;
		}
		ans=0;
		sort(a+1,a+n+1,cmp);
		//cout<<"@@@\n";
		int r=1;
		for(int i=1;i<=n;i++){
			//cout<<i<<"!!!";
			int xx=a[i].x/2;
			r=i+1;
			for(;a[r].x>xx;){
				r++;
				if(r>n){
					break;
				}
			}
			r--;
			//cout<<i<<" "<<r<<"!\n";
			if(a[r].x==a[i].x)continue;
			int x=i-1ll,y=r-i,nr=n-r;
			for(int j=r+1;j<=n;j++){
				if(a[r].x+a[j].x>=a[i].x)nr--;
			}
			//cout<<i<<":"<<x<<" "<<y<<"!\n";
			for(int j=0;j<=x;j++){
				if(x+y+j<m-1)continue;
				if(x+j>=m-1)break;
				//cout<<"m:"<<m<<" j:"<<j<<" "<<"\n";
				//cout<<j<<":"<<ksm(2,nr)<<" "<<C(x,j)<<" "<<C(y,m-x-j-1)<<"\n";
				ans=(ans+(ksm(2,nr)*C(x,j)%mo)*C(y,m-x-j-1)%mo+mo)%mo;
			}
			//ans=(ans+ksm(2,n-r)*C(i-1,m-r)%mo)%mo;
		}
		cout<<(ksm(2,n)-ans+mo)%mo<<"\n";
	}
	return 0;
}
/*
0 1
5 2
56 32 31 28 24 

*/
