
#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100010],y[100010],Min=1e18,pos,ans,sum;
bool flag;
priority_queue<long long,vector<long long>,greater<long long>> que;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		if(x[i]+y[i]<Min){
			Min=x[i]+y[i];
			if(pos!=0){
				que.push(x[pos]);
			}
			pos=i;
		}
		else{
			que.push(x[i]);
		}
	}
	ans=m/Min*2;
	sum=m%Min;
	if(sum>=x[pos]){
		ans++;
		flag=1;
		sum-=x[pos];
	}
	while(que.empty()==0){
		long long a=que.top();
		que.pop();
		if(a<=sum){
			ans++;
			sum-=a;
		}
		else{
			if(flag==0){
				if(a-sum<=y[pos]){
					sum=sum+y[pos]-a;
					flag=1;
				}
				else if(que.empty()==0&&a+que.top()-sum<=x[pos]+y[pos]){
					ans--;
					sum=sum+x[pos]+y[pos]-a;
				}
				else{
					break;
				}
			}
			else{
				if(a-sum<=x[pos]){
					sum=sum+x[pos]-a;
					flag=0;
				}
				else if(que.empty()==0&&a+que.top()-sum<=x[pos]+y[pos]){
					ans--;
					sum=sum+x[pos]+y[pos]-a;
				}
				else{
					break;
				}
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
