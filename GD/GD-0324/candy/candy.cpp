#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6+10,inf=0x3f3f3f3f3f3f3f3f;
ll n,m,mx=inf;
pair<ll,ll>a[maxn];
ll vis[maxn],ans,mxid,sum,p[maxn],cnt;
struct node{
	ll w1,w2,id;
	friend bool operator<(node x,node y){
		if(x.w1==y.w1)return x.w2<y.w2;
		return x.w1<y.w1;
	}friend bool operator>(node x,node y){
		return !(x<y);
//		if(x.w1==y.w1)return x.w2>y.w2;
//		return x.w1>y.w1;
	}
};
priority_queue<node,vector<node>,greater<node> >q;
int main(){
//	freopen("candy3.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		if(a[i].first+a[i].second<mx){
			mx=min(mx,a[i].first+a[i].second);
			mxid=i;
		}sum+=a[i].first;
		sum+=a[i].second;
		q.push((node){a[i].first,a[i].second,i});
	}//cout<<mx<<endl; 
	while(m>0){
		node f=q.top();
		q.pop();
		vis[f.id]++;
		
		swap(f.w1,f.w2);
		q.push(f);
		swap(f.w1,f.w2);
		
		if(vis[f.id]==2||f.w1*2>mx||f.w1>m)break;
		m-=f.w1;
		p[++cnt]=f.w1;
		ans++;
		
	}//cout<<m<<endl;
	ll tmp=m/mx,outP=0;
	ans+=tmp*2;
	m-=tmp*mx;
	
	while(m>0){
		node f=q.top();
		q.pop();
		if(f.w1>m)break;
		m-=f.w1;
		ans++;
		swap(f.w1,f.w2);
		q.push(f); 
	}outP=ans;
//	cout<<ans<<' ';
	for(int i=cnt;i>=1;i--){
		m+=p[i];
		ans--;
		if(m>=mx){
			ans+=2;
			m-=mx;
			outP=max(outP,ans);
		}
	}
	printf("%lld\n",outP);
	//cout<<m<<' '<<ans<<endl;
	return 0; 
}/*

3 15
1 7
2 3
3 1

*/
