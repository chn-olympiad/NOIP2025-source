#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+10;
int c[maxn];
int loc[maxn],d[maxn];
int dd[maxn];
int n,m,ans;
struct Node{
	int x,y;
}a[maxn];
bool cmp(Node p,Node q){
	return p.x<q.x;
}
void dfs(int x,int y,int cm,int ans1){
	int aa,bb;
	if(x%2==1) aa=a[1].x;else aa=a[1].y;
	if(y%2==1) bb=a[2].x;else bb=a[2].y;
	if(cm-aa>=0) dfs(x+1,y,cm-aa,ans1+1);
	if(cm-bb>=0) dfs(x,y+1,cm-bb,ans1+1);
	else{
		ans=max(ans,ans1);
		return ;
	}
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;int minn=0x7f7f7f7f,l;
	bool tt=true;int minni=0x7f7f7f7f;
	//cout<<minn<<endl;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) tt=false;
		if(minn>a[i].x) minn=a[i].x;
	}sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		c[i]=a[i].x+a[i].y;
		if(minni>c[i]) minni=c[i],l=i;
	}
	for(int i=1;i<=n;i++) d[i]=a[i].x;
	if(n==2){
		dfs(1,1,m,0);
		cout<<ans<<endl;
		return 0;
	}
	if(tt==true){
		cout<<m/minn<<endl;
		return 0;
	}
	for(int i=1;i<=n;i++){
		//cout<<a[i].x<<endl;
		if(a[i].x<(minni/2)&&i!=l&&m>=a[i].x){
			//cout<<1<<endl;
			d[i]=a[i].y;
			m-=a[i].x;ans++;
		}
	}
	//cout<<l<<endl;
	ans=ans+(m/minni)*2;
	m=m%minni;
	//cout<<c[l]<<endl;
	while(m>0){
		int minn=0x7f7f7f7f,cnt=0;
		for(int i=1;i<=n;i++){
			if(minn>d[i]){
				minn=d[i],cnt=0;
				loc[++cnt]=i;
			}else if(minn==d[i]) loc[++cnt]=i;
		}
		for(int j=1;j<=cnt;j++){
			if(a[loc[j]].x==d[loc[j]]) dd[loc[j]]=a[loc[j]].y;
			else dd[loc[j]]=a[loc[j]].x;
		}int mini=0x3f3f3f3f,loca;
		for(int j=1;j<=cnt;j++) if(mini>dd[loc[j]]) loca=j;
		d[loc[loca]]=dd[loc[loca]]; 
		if(minn<=m) ans++;
		m-=minn;
	}
	cout<<ans<<endl;
	return 0;
}/*
2 51
9 1
1 1000
*/
