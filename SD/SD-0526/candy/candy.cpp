#include<bits/stdc++.h>
using namespace std;
long long n,ans,sum,min1,min2,ff,m,x[100005],y[100005];
priority_queue<long long>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	min1=20000000000;
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<min1){
			min1=x[i]+y[i];
			min2=i;
		}else if(x[i]+y[i]==min1){
			if(x[min2]<x[i]){
				min1=x[i]+y[i];
				min2=i;
			}
		}
	}
	for(long long i=1;i<=n;i++){
		q.push(-x[i]);
	}
	long long ff=(long long)(1.0*m/min1);
	ans+=ff*2;
	m=m-ff*min1;
	sum=ans;
	while(q.size()){
		long long t=-q.top();
		q.pop();
		if(t<=m){
			m-=t;
			sum++;
		}else{
			if(t>=min1||ff==0)
				break;
			ff--;
			m+=min1;
			sum--;
			m-=t;
		}
		ans=max(ans,sum);
	}
	printf("%lld",ans);
	return 0;
} 
