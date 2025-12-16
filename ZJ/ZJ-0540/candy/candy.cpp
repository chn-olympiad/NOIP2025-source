#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
#define int long long
int n,m,ans,p[MAXN],q[MAXN],t[MAXN],l,r,k,len,tot,ans2;
bool flag=true,flag2=true;
struct node{
	int x,y;
}c[MAXN];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool cmpp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		if(c[i].x!=c[i].y){
			++len;
			q[len]=c[i].x;
			p[len]=c[i].x+c[i].y;			
		}else{
			++tot;
			t[tot]=c[i].x;
		}
		if(c[i].x!=c[i].y) flag=false;
		if(c[i].x<c[i].y) flag2=false;
	}

	if(flag){
		sort(c+1,c+1+n,cmp);
		cout<<m/c[1].x;
		return 0;
	}
	if(flag2){
		sort(c+1,c+1+n,cmpp);
		cout<<m/(c[1].x+c[1].y)*2ll;
		return 0;
	}
/*
	sort(c+1,c+1+n,cmpp);
	ans+=m/(c[1].x+c[1].y);
	ans*=2ll;
//	cout<<ans;
	m-=m/(c[1].x+c[1].y)*(c[1].x+c[1].y);
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=c[i].x){
			m-=c[i].x;
			ans++;
		}else{
			break;
		}
	}
*/
//	sort(c+1,c+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<c[i].x<<" "<<c[i].y<<'\n';
//	}

	sort(q+1,q+1+len);
	sort(p+1,p+1+len);
	if(tot!=0) sort(t+1,t+1+tot);
	l=1,r=1,k=1;
	
	while(l<=n && r<=n){
		if(t[k]<=q[l] && 2*t[k]<=p[r] && m>=t[k] && k<=tot){
			ans+=m/t[k];
			m-=m/t[k]*t[k];	
			k++;
		}else if(q[l]*2<p[r] && m>=q[l] && l<=n){
			ans++;
			m-=q[l];
			l++;
		}else if(q[l]*2>=p[r] && m>=p[r] && r<=n){
			ans=ans+(m/p[r])*2;
			m-=m/p[r]*p[r];
			r++;
		}else{
			break;
		}
	}
	ans2=ans;
	while(m+q[l-1]>=p[1]){
		m=m+q[l-1]-p[1];
		l--;
		ans2++;
	}
//	if(m+q[l-1]>=p[r-1]) ans++;
	cout<<ans2;

	return 0;
}