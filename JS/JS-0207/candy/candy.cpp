#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pr;
struct candy{
	ll f,s;
}a[100005];
priority_queue<pr,vector<pr>,greater<pr> >q;
int n;
ll m;ll mi[2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll minisum=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i].f>>a[i].s;
		if(minisum>a[i].f+a[i].s){
			minisum=a[i].f+a[i].s;
			mi[1]=a[i].f;mi[0]=a[i].s;
		}
	}
	ll ls=m%minisum,ans=0;
	m/=minisum;m<<=1;
	for(int i=1;i<=n;i++){
		if(a[i].f==mi[1])continue;
		q.push({a[i].f,a[i].s});
	}
	int tf,ts;
	ll res=0;
	res=m;
	for(ll i=m;i>=0;i--){
		//bef=ans;
		while(true){
			tf=q.top().first;ts=q.top().second;
		//	cout<<tf<<' '<<ts<<' '<<ls<<endl;
			if(ls<tf){
				break;
			}
			ls-=tf;
			q.pop();
			q.push({ts,tf});
			ans++;
		}
		res=max(res,i+ans);
		if(mi[0]<q.top().first&&mi[1]<q.top().first)break;
		ls+=mi[i&1];
	}
	cout<<res<<'\n';
	return 0;
}
