#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,ans;
priority_queue<ll,vector<ll>,greater<ll>>q,que;
struct xy{
	ll x,y;
}s[N];
bool cmp(xy a,xy b){
	return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		q.push(s[i].x);
		que.push(s[i].x);
	}
	sort(s+1,s+n+1,cmp);
	ll h=s[1].x+s[1].y;
	ans=(m/h)*2;
	m%=h;
	ll res1=-1,res2=0,mm=m+s[1].y;
	q.push(s[1].y);
	while(true){
		ll c=q.top();
		q.pop();
		if(mm-c<0)break;
		mm-=c;
		res1++;
		cout<<c<<" ";
	}cout<<"\n";
	while(true){
		ll c=que.top();
		que.pop();
		if(m-c<0)break;
		m-=c;
		res2++;
		cout<<c<<" ";
	}cout<<"\n";
	cout<<ans+max(res1,res2);
	return 0;
}
/*
2 10 4 1 3 3
*/

/*
3 15
1 7
2 3
3 1
*/

/*
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5,inf=0x3f3f3f3f3f3f3f3f;
ll n,m,h,ww,w,ans,cnt,minn=inf,rp,sum[N];
struct xy{
	ll x,y,id;
}s[N];
priority_queue<ll,vector<ll>,greater<ll>>q;
bool cmp(xy a,xy b){
	return a.x<b.x;
}
ll check(ll e){
	if(e>ans || h<sum[w]-sum[ww]){
		h-=e/2*minn;
		if(e==1)h-=rp;
		w-=e;
		return -1;
	}
	return sum[h];
}
int main(){
	//freopen("candy6.in","r",stdin);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		if(s[i].x+s[i].y<minn){
			cnt=s[i].id;
			minn=s[i].x+s[i].y;
			rp=s[i].y;
		}
	}
	sort(s+1,s+n+1,cmp);
	ll num=0;
	memset(sum,inf,sizeof(sum));
	sum[0]=0;
	for(int i=1;i<=n;i++){
		if(s[i].id==cnt){
			continue;
		}
		num++;
		sum[num]=sum[num-1]+s[i].x;
	}
	ans=(m/minn)*2;
	m%=minn;
	for(int i=20;i>=0;i--){
		ll b=(1<<i);
		w+=b;
		h+=b/2*minn;
		if(b==1)h+=rp;
		ll res=check(b);
		if(res==-1){
			continue;
		}
		ans+=res;
		ww=w;
		cout<<"h¡¢w:"<<h<<" "<<w<<"\n";
	}
	
	cout<<ans;
	return 0;
}
*/
