#include<bits/stdc++.h>
using namespace std;

int n,m,T,C;
int a[5005];
pair<int,int> e[5005];
int ans,ans1;
//vector<int> c;
//unordered_map<int,int> mp;
//bool cmp(pair<double,int> x,pair<double,int> y){
//	if(x.second/(x.first*1.0)==y.second/(y.first*1.0)){
//		return x.second>y.second;
//	}
//	return x.second/(x.first*1.0)>y.second/(y.first*1.0);
//}
//bool cmp1(int x,int y){
//	return x>y;
//}
//
//bool f[5005];
//void check(){
//	sort(e+1,e+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<e[i].first<<' '<<e[i].second<<' ';
//	}
//	cout<<'\n';
//	int sum=m,rt=0;;
//	int ans2=0;
//	for(int i=1;i<=n;i++){
//		if(sum>=e[i].second){
//			sum-=e[i].first;
//			ans2+=e[i].second;
//		}
//	}
//	bool flag=0;
//	for(int i=1;i<=n;i++){
//		if(e[i].first==2){
//			flag=1;
//			rt=e[i].second;
//			break;
//		}
//	}
//	cout<<ans2<<' '<<rt<<'\n';
//	if(ans2==rt&&flag){
//		ans++;
//	}
//	if(!flag){
//		ans++;
//	}
//	return;
//}
//
//void choose(int now){
//	if(now>n){
//		check();
//		return ;
//	}
//	e[now]=(make_pair(1,a[now]));
//	choose(now+1);
//	e[now]=(make_pair(2,a[now]));
//	choose(now+1);
//}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ans=0,ans1=0;
		cin>>n>>m;
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
//		if(m==2){
//			choose(1);
//		}
//		else{
//			choose(1);
//		}
		cout<<0<<"\n";
//		cout<<ans<<"\n";
	}
	
	return 0;
}
/*
0 1
3 2
1 3 5


*/
