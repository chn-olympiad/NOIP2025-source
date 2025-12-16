#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define int long long
int n,m;
int a[N],b[N];
priority_queue<int>q1,q2,q3;
int o=1e10,tot,ans,s;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],o=min(o,a[i]+b[i]);
	for(int i=1;i<=n;i++){
		if(a[i]<=b[i])q1.push(-a[i]),q1.push(-b[i]);
		if(a[i]>b[i]){
			q1.push(-a[i]);
			q2.push(-a[i]-b[i]);
		}
	}
	ans=(m/o)*2;
	while(q1.size()||(q2.size()&&q3.size())){
		int u=1e10,v=1e10;
		if(q1.size())u=-q1.top();
		if(q2.size()&&q3.size())v=-q2.top()-q3.top();
		if(u<v){
			tot+=u,s++;
			q3.push(u);
			q1.pop();
		}else{
			tot+=v,s++;
			int op=q3.top();
			q1.push(-op);
			q2.pop();
			q3.pop();
		}
//		cout<<s<<' '<<tot<<endl;
		ans=max(ans,((m-tot)/o)*2+s);
	}
	cout<<ans;
	return 0;
} 
