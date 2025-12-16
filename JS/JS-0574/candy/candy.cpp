#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;
ll rd(){ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	return x*f;
}
ll n,m,c=3e18,a[100005],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd();m=rd();
	F(i,1,n){a[i]=rd();c=min(c,a[i]+rd());}
	sort(a+1,a+n+1);
	F(i,0,n){
		if(m>=a[i])m-=a[i];else break;
		ans=max(ans,i+m/c*2);
	}cout<<ans;return 0;
}
/*ll n,M,C,mi=3e18;//ll num[100005];
struct dat{ll x,y;}a[100005];
bool operator <(dat a,dat b){return a.x>b.x;}
//bool buy(ll x,ll v,ll &ans,ll &m){if(x<=m){m-=x,ans+=v;return 1;}return 0;}
ll sov(ll qid){
	ll m=M,ans=0,nowc=0;
	priority_queue<dat> q;
	F(i,1,n)q.push(a[i]);//{dat d=a[i];d.id=i;q.push(d);}
//	vector<ll> ud;
//	if(n>1)while(1){
//		dat x=q.top();q.pop();dat y=q.top();q.pop();
//		if(x.x+y.x<mi&&x.x+y.x<=m)//buy(x.x+y.x,2,ans)
//			{ans+=2;m-=x.x+y.x;swap(x.x,x.y);swap(y.x,y.y);q.push(x),q.push(y);}
			//ud.pb(x.id);ud.pb(y.id);}
//		else break;
//		nowc++;
//		if(!qid)C=nowc;
//		else if(nowc>=C-qid)break;
//	}
	ans+=(m/mi)*2;m%=mi;
	while(1){
		dat x=q.top();q.pop();
		if(x.x<=m)//buy(x.x,1,ans)
			{m-=x.x;ans++;swap(x.x,x.y);q.push(x);}
		else break;
	}
	cout<<qid<<" "<<mi<<" "<<ans<<"\n";
	return ans;
//	while(q.top().x<=m){
//		dat d=q.top();q.pop();
//		num[d.id]++;s++;m-=d.x;swap(d.x,d.y);
//		q.push(d);
//		if(num[d.id]>20){s+=2*(m/(d.x+d.y));m%=(d.x+d.y);}
//	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd();M=rd();
	F(i,1,n)a[i].x=rd(),a[i].y=rd(),mi=min(mi,a[i].x+a[i].y);
	//sov(1);sov(0);sov(0);sov(2);sov(1);
	cout<<max({sov(0),sov(1),sov(2),sov(3),sov(4)});
	return 0;
}*/
