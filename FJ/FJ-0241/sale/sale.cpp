#include<bits/stdc++.h>
using namespace std;
long long c,t,a[50005],w[50005],n,m,num,e,ans,m2,max1,k,shu;
long long dp[100][100];
struct P{
	long long b,d,ip;
	long double zhi;
}s[50005];
bool cmp(P x,P y){
	if(x.b==y.b&&x.d==y.d) return x.ip<y.ip;
	else if(x.zhi==x.zhi) return x.d>y.d;
	else return x.zhi>y.zhi;
}
void xyb(){
//	for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//	cout<<endl;
	m2=m;k=0;
	for(int i=1;i<=n;i++) s[i].b=w[i],s[i].d=a[i],s[i].ip=i;
	for(int i=1;i<=n;i++) s[i].zhi=s[i].d/s[i].b;
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m2>=s[i].b){
			m2-=s[i].b;
			k+=s[i].d;
		}
	}
	max1=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=s[i].b) dp[i][j]=(dp[i-1][j],dp[i-1][j-s[i].b]+s[i].d);
			max1=max(max1,dp[i][j]);
		}
	}
	

//	cout<<k<<" "<<max1<<endl;
	if(k==max1) shu++;
}
void mj(long long i){
	if(i==n){
		xyb();
		return;
	}
	w[i+1]=1;
	mj(i+1);
	w[i+1]=2;
	mj(i+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
//		while(t>0){
//			t--;
//			cin>>n>>m;
//			for(int i=1;i<=n;i++) cin>>a[i];
//			e=-1;
//			for(int i=0;i<=n;i++){
//				num=i*1+(n-i)*2;
//				if(m>=num){
//					e=n-i;
//					break;
//				}
//			}
//			
//		}
	}else if(c<=5){
		while(t>0){
			shu=0;
			ans=0;
			t--;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			mj(0);
			cout<<shu<<endl;
		}
	}
	return 0;
}
