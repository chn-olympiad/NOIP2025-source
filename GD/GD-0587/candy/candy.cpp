#include<bits/stdc++.h>//80~100
using namespace std;
#define int long long
const int N=1e5+10; 
int n,m;
int x[N],y[N];
array<int,2> xu[N*2]; 
bool cmp(array<int,2> a,array<int,2> b){
	return double((double)a[0]/(double)a[1])<double((double)b[0]/(double)b[1]);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)
		xu[i][0]=x[i],xu[i][1]=1;
	for(int i=1;i<=n;i++) 
		xu[i+n][0]=x[i]+y[i],xu[i+n][1]=2;
	sort(xu+1,xu+2*n+1,cmp);
//	for(int i=1;i<=2*n;i++){
//		cout<<xu[i][0]<<" "<<xu[i][1]<<"\n";
//	}
//	cout<<"\n";
	int cnt=1,ans=0;
	while(m&&cnt<=2*n){
		if(m<xu[cnt][0]){cnt++;continue;}
		if(xu[cnt][1]==1) m-=xu[cnt][0],ans++;
		else{
			ans+=(m/xu[cnt][0])*xu[cnt][1];	
			m-=(m/xu[cnt][0])*xu[cnt][0];
		}
		cnt++;	
	}
	cout<<ans<<"\n";
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
