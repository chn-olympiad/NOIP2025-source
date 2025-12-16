#include <bits/stdc++.h>
using namespace std;
priority_queue<int,vector<int>,greater<>> min1;
int n,minc=INT_MAX,max1,max2;
long long m,cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int a,b;
		cin>>a>>b;
		if(a+b<minc){
			max1=a;
			max2=b;
			minc=a+b;
		}
		min1.push(a);
	}
	while(m>0 and !min1.empty()){
		int a,b=0;
		a=min1.top();
		min1.pop();
		if(!min1.empty()){
			b=min1.top();
			min1.pop();
		}
		if(a==max1){
			if(!min1.empty()){
				a=min1.top();
				min1.pop();
			}
			else break;
		}
		if(b==max1){
			if(!min1.empty()){
				b=min1.top();
				min1.pop();
			}
			else break;
		}
		if(a+b<minc and m>=a+b){
			cnt+=2;
			m-=(a+b);
		}
		else if(a<max1 and m>=a){
			cnt++;
			m-=a;
			break;
		}
		else break;
	}
	cnt+=m/minc*2;
	cout<<cnt;
	return 0;
	}
