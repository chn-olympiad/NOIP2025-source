#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[200005],y[200005],a[200005],b[200005],ans,o;
priority_queue<ll,vector<ll>,greater<ll>>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		b[i]=x[i];
		a[i]=x[i]+y[i];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	for(int i=1;i<=n;i++){
		if(a[1]>b[i]*2){
			ans++;
			m-=b[i];
		}
		else{
			q.push(b[i]);
			if(!o)o=i-1;
		}	
	}
	ans+=m/a[1]*2;
	m%=a[1];
	while(!q.empty()){
		int w=q.top();
		if(m>=w){
			ans++;
			m-=w;
			q.pop();
		}
		else break;
	}
	if(b[o]+m>a[1])ans++; 
	cout<<ans;
	return 0;
}
