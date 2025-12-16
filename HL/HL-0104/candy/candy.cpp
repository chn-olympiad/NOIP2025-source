#include<bits/stdc++.h>//!noip@Nov29,2025:dream
using namespace std;
int n,cnt=0;
long long m;
struct can{
	int ji;
	int o;
	int use;
	int he;
}a[120000];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int min=INT_MAX,min1=INT_MAX,mini,hei;
	for(int i=1;i<=n;i++){
		cin>>a[i].ji>>a[i].o;
		a[i].he=a[i].ji+a[i].o;
		a[i].use=a[i].ji;
		if(a[i].he<=min){
			min=a[i].he;
			hei=i;
		}
		if(a[i].use<=min1){
			min1=a[i].use;
			mini=i;
		}
	}
	//cout<<"min:"<<min<<endl;
	cout<<a[hei].ji<<' '<<a[hei].o<<endl;
	cnt+=(m/min)*2;
	m=m%min;
	//m+=min;
	
	//cout<<"min1:"<<min1<<endl;
	cout<<endl;
	//cnt-=2;
	while(m>=min1){
		m-=min1;
		//cout<<"m:"<<m<<endl;
		cnt++;
		if(min1==a[mini].ji){
			a[mini].use=a[mini].o;
		}
		else{
			a[mini].use=a[mini].ji;
		}
		min1=INT_MAX;
		for(int i=1;i<=n;i++){
			if(a[i].use<=min1){
				min1=a[i].use;
				mini=i;
			}
		}
		//cout<<"min1:"<<min1<<endl;
		cout<<endl;
	}
	cout<<cnt;
	return 0;
}
