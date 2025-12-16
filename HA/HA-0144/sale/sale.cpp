#include<bits/stdc++.h>
using namespace std;
struct can {
	int yj;
	int dj;
};
int dj[5001];
long long ans=0;
//int can[5001];
can can1[5001],can2[5001];
bool pd(can a,can b) {
	double x,y;
	x=a.yj/a.dj;
	y=b.yj/b.dj;
	if(x==y) {
		return a.yj>b.yj;
	}
	return x>y;
}
void dp(int n,int i,int m) {
	if(i>n) {
		for(int j=1; j<=n; j++) {
			can1[j].dj=dj[j];
			can2[j]=can1[j];
			//cout<<can1[j].dj<<" ";
		}
		//cout<<"->"<<endl;


		int max1=0;
		int arr[m+1];
		for(int j=0; j<=m; j++) {
			arr[j]=0;
		}
		for(int k=1; k<=n; k++) {
			for(int j=m; j>=0; j--) {
				if(j-dj[k]>=0) {
					arr[j]=max(arr[j-dj[k]]+can1[k].yj,arr[j]);
				}
				max1=max(max1,arr[j]);
			}
		}
		//cout<<"_"<<max1<<endl;


		sort(can1+1,can1+1+n,pd);
		/*for(int j=1; j<=n; j++) {
			cout<<can1[j].yj<<" "<<can1[j].dj<<"-"<<endl;
		}*/
		int ans1=0,ans2=0;
		for(int j=1; j<=n; j++) {
			if(ans2+can1[j].dj<=m) {
				ans1+=can1[j].yj;
				ans2+=can1[j].dj;
			} else {
				continue;
			}
		}
		//cout<<ans1<<endl;
		if(ans1>=max1) {
			ans++;
		}
		for(int j=1;j<=n;j++){
			can1[j]=can2[j];
		}
		
		
		return;
	}
	for(int j=1; j<=2; j++) {
		dj[i]=j;
		dp(n,i+1,m);
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int o=1; o<=t; o++) {
		int n,m;
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>can1[i].yj;
		}
		dp(n,1,m);
		cout<<ans%998244353<<endl;
		ans=0;
	}
	return 0;
}
