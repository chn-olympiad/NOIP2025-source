#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<ll,ll>
const ll N=2e5+7;
struct node{
	ll x,y;
}a[N];
ll n,m,k,mx=1e18,ans,tmp,cnt,sum,tot,opt,l,r,mid,x,y,z,w,id;
bool cmp(node a,node b){
	return a.x<b.x;
}
//priority_queue<pii,vector<pii>,greater<pii> >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>a[i].x>>a[i].y,mx=min(mx,a[i].x+a[i].y);//,q.push({a[i].x,i});
	tot=cnt=ans=m/mx,sum=m-mx*cnt,cnt=ans=ans*2;//cout<<mx<<" "<<cnt<<" "<<m<<"\n";
	sort(a+1,a+1+n,cmp);
//	for(ll i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].y<<"\n";
	for(ll i=1;i<=n;i++){
		if(sum>=a[i].x)sum-=a[i].x,cnt++;
		else{
			if(tot){
				tot--,cnt-=2,sum+=mx;
				if(sum<a[i].x)break;
				sum-=a[i].x,cnt++;//cout<<a[i].x<<" ";
			}
			else break;
		}
		ans=max(ans,cnt);//cout<<sum<<" "<<cnt<<"\n";
	}
//	while(1){
//		pii p=q.top();q.pop(),w=p.first,id=p.second;
//		if(m<w)break;
//		m-=w,ans++;cout<<id<<" "<<w<<"\n";
//		if(w==a[id].x)q.push({a[id].y,id});
//		else q.push({a[id].x,id});
//	}
	cout<<ans;
	return 0;
}
/*
6 100
1 37
2 91
3 61
5 12
6 9
7 83

3 15
1 7
2 3
3 1

2 10
4 1
3 3

2 401
200 300
400 1
*/
