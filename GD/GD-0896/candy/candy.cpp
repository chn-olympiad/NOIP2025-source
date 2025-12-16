#include<bits/stdc++.h>
using namespace std;
priority_queue<long long,vector<long long>,greater<long long> > q2;
long long n,m,t1,t2,ans1=1e9+10,ans2,x,y;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		ans1=min(ans1,x+y);
		q2.push(x);
	}
	ans2=0;
	t1=m;
	while(!q2.empty()&&t1>0){
		t2=q2.top();
		q2.pop();
		if(t2<ans1/2){
			ans2++;
			t1-=t2;
			
		}
		else{
			q2.push(t2);
			break;
		}
	}
	ans2+=t1/ans1*2;
	t1=t1%ans1;
	while(!q2.empty()&&t1>0){
		t2=q2.top();
		q2.pop();
		if(t2<=t1){
			ans2++;
			t1-=t2;
		}
		else{
			break;
		}
	}
	printf("%lld",ans2);
	return 0;
}
