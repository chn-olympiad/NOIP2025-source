#include<bits/stdc++.h>
using namespace std;
long long n;
long long m;
struct candy{
	long long first,second,number;
	double average;
}a[100005]={};
bool cmp1(candy o,candy p){
	return o.first<p.first;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long sum=0,flag=0;
	double minn=10000000000;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		a[i].average=double(a[i].first+a[i].second)/2;
		if(a[i].average<minn){
			minn=a[i].average;
		}
		a[i].number=i;
	}
	
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(a[i].average==minn){
			flag=i;
		}
	}
	int flag2=0;
	for(int i=1;i<=flag;i++){
		if(a[i].first<=a[flag].average&&m>=a[i].first){
			flag2=i;
			sum++;
			m-=a[i].first;
		}else{
			break;
		}
	}
	m+=a[flag2].first;
	sum--;
	sum+=m/(a[flag].first+a[flag].second)*2;
	m=m%(a[flag].first+a[flag].second);
	for(int i=flag2;i<=n;i++){
		if(m>=a[i].first){
		sum++;
			m-=a[i].first;
		}else{
			break;
		}
	}
	cout<<sum;
	return 0;
}
