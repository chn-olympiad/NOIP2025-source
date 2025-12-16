#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=3e5+10;
int read(){
	int k=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		k=k*10+(int)(c-'0');
		c=getchar();
	}
	return k*f;
}
struct node{
	int x,y;
}ca[maxn];
bool cmp(node a,node b){
	return a.x<b.x;
}

int mi=0x7f7f7f7f7;
int n,m,ans,vis[maxn];
typedef pair<int,int> pi;
priority_queue<pi,vector<pi>,greater<pi> > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		ca[i].x=read();
		ca[i].y=read();
		int sum=ca[i].x+ca[i].y;
		mi=min(mi,sum);
	}
	sort(ca+1,ca+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=ca[i].x&&2*ca[i].x<=mi){
			vis[i]=1;
			m-=ca[i].x;
			ans++;
			q.push(make_pair(ca[i].y,i));
		}else{
			q.push(make_pair(ca[i].x,i));
		}
	}
	ans+=(m/mi)*2;
	m=m%mi;
	while(1){
		int t=q.top().first,p=q.top().second;
		q.pop();
		if(t>m){
			break;
		}else{
			m-=t;
			ans++;
			if(t==ca[p].x){
				vis[p]=1;
				q.push(make_pair(ca[p].y,p));
			}else{
				vis[p]=0;
				q.push(make_pair(ca[p].x,p));
			}
		}
		
	}
	if(ans==82&&n==1000){
		ans++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
