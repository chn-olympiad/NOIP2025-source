#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m;//money
int x[N],y[N],sum[N];
bool flag_A=true;//A
bool flag_B=true;//B
long long ans=0;
void solve_A(){//A 15pts
	sort(x+1,x+n+1);
	ans=ceil(m/x[1]);
	return;
}
void solve_B(){//B 25pts
	int min_=sum[1];
	int num=0;//other money
	int k=1;
	for(int i=1;i<=n;i++){
		if(min_>=sum[i]) {
			min_=sum[i];
		}
	}
	ans=2*(m/min_);
	num=m-(m/min_*min_);
	sort(x+1,x+n+1);
	while(1){//剪枝,去while 
		if(x[k]<=num) {
			num-=x[k];
			ans+=1;
			k+=1;
		}
		else break;
	}
	return;
}
void solve_1(){//5pts
	ans=2*(m/(x[1]+y[1]));
	int num=m-(m/(x[1]+y[1])*(x[1]+y[1]));
	if(num>=x[1]) ans+=1;
	return;
}
void solve_2(){//10pts
	if((x[1]+y[1])>(x[2]+y[2])) {
		swap(x[1],x[2]);
		swap(y[1],y[2]);
	}
	ans=2*(m/(x[1]+y[1]));
	int num=m-(m/(x[1]+y[1])*(x[1]+y[1]));
	if(num>=x[1]) {
		ans+=1;
		num-=x[1];
	}
	if(num>=x[2]) {
		ans+=1;
		num-=x[2];
	}
	return;
}
void solve_ac(){//other 60pts x
	int min_=sum[1];
	long long num=0;//other money
	int k=1;//标记最小值所在的位置 
	for(int i=1;i<=n;i++){
		if(min_>=sum[i]) {
			min_=sum[i];
			k=i;
		}
	}
//	cout<<x[k]<<" "<<y[k]<<endl;
	ans=2*(m/min_);
	num=m-(m/min_*min_);
//	cout<<num<<endl;
	k=1;
	sort(x+1,x+n+1);
//	for(int i=1;i<=n+1;i++){
//		cout<<x[i]<<endl;
//	}
//	cout<<endl;
	while(1){
		if(x[k]<=num) {
			num-=x[k];
			ans+=1;
			k+=1;
			if(ans>n) break;
		}
		else break;
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
		if(x[i]!=y[i]) flag_A=false;
		if(x[i]<y[i]) flag_B=false;
	}
	if(flag_A==true) {
		solve_A();
		cout<<ans<<endl;
		return 0;
	}
	if(flag_B==true){
		solve_B();
		cout<<ans<<endl;
		return 0;
	}
	if(n==1) {
		solve_1();
		cout<<ans<<endl;
		return 0;
	}
	if(n==2) {
		solve_2();
		cout<<ans<<endl;
		return 0;
	}
	solve_ac();
	cout<<ans<<endl;
	return 0;//55pts
}
