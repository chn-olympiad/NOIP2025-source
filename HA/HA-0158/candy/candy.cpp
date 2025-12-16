#include <bits/stdc++.h>
using namespace std;
int numa[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	bool A=true;
	long long minn=INT_MAX;
	long long minadd=INT_MAX;
	long long a,b;
	long long c;
	for(int i=0;i<n;i++){
		cin>>a>>b;
		c=a+b;
		numa[i]=(int)a;
		if(c<minadd){
			minadd=c;
		}
		minn=min(a,minn);
		if(a != b) A=false;
		
	}
	if(A == true){
		cout<<m/minn;
		return 0;
	}
	sort(numa,numa+n);
	long long ans1=0,ans=0;
	int k=0;
	while(ans<=ans1){
		ans=ans1;
		ans1=0;
		ans1+=m/minadd-k;
		ans1*=2;
		//cout<<ans1<<endl;
		int end=m%minadd+minadd*k;
		int t=0;
		while(true){
			if(t >= n) break;
			end-=numa[t];
			if(end<0){
				break;
			}
			ans1++;
			//cout<<numa[t]<<endl;
			t++;
		}
		k++;
	}
	cout<<ans;
	return 0;
}
