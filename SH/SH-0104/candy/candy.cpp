#include<bits/stdc++.h>
using namespace std;
#define int long long
pair<int,int>a[201010];
int N,M,x,y,ans;
priority_queue<int>Q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&N,&M);
	for(int i=1;i<=N;i++){
		scanf("%lld%lld",&x,&y);
		a[i*2-1]=make_pair(x*2,1);
		a[i*2]=make_pair(x+y,0);
	}
	sort(a+1,a+1+N*2);
	for(int i=1;i<=N*2;i++){
		//cout<<a[i].first<<' '<<a[i].second<<endl;
		if(a[i].second){
			if(M>=(a[i].first/2))M-=(a[i].first/2),ans++,Q.push(a[i].first/2);
		}
		else {
			if(M>=a[i].first)ans+=((M/a[i].first)*2),M%=a[i].first;
			if(Q.size()&&M+Q.top()>=a[i].first){
				M+=Q.top();Q.pop();
				ans+=((M/a[i].first)*2),M%=a[i].first;
				ans--;
			}
		}
	}
	printf("%lld\n",ans);
	return 0;
}
