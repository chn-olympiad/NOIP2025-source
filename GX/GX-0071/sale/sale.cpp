#include<bits/stdc++.h>
using namespace std;
int t,c,m,n;
struct candy{
	int before,now,num;
}can[1005];
bool cmp1(candy a,candy b){
	return a.before>b,before;
}
bool cmp2(candy a,candy b){
	if(a.before/a.now!=b.before/b.now)return a.before/a.now>b.before/b.now;
	else if(a.before!=b.before)return a.before>b.before;
	else{return a.num<b.num;}
}
int maxit(int m){
	sort(can+1,can+n+1,cmp1);
	int sum=0;
	for(int i=1;i<=n;i++){
		if(m>=can[i].now)sum+=can[i].before;
		
	}
	return sum;
}
int mai(int m)
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
				cin>>can[i].before;
				can[i].num=i;
		}
		sort(can+1,can+n+1,cmp2);
		cout<<pow(2,n)<<endl;
	}
}
