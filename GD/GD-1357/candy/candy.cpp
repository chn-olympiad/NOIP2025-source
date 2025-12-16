#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define int long long
int n,m,ans,cur[N],f[2][N];
struct node{
	int x,y,id;
}w[N];
bool cmp1(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
bool cmp3(node x,node y){
	return x.y<y.y;
}
priority_queue<pair<int,int> >q;
int cnt(int i,int k){
	return (k-k/2)*w[i].x+(k/2)*w[i].y;
} 
void sovA(){
	sort(w+1,w+n+1,cmp1);
	ans=m/(w[1].x+w[1].y)*2;
	m%=(w[1].x+w[1].y);
	if(m>=w[1].x) ans++;
} 
void sovB(){
	int o=0;
	for(int j=m;j>=0;j--){
		for(int i=1;i<=n;i++){
			for(int k=cnt(i,j);k<=m;k++){
				f[o][k]=max(f[o^1][k],f[o][k]);
				f[o][k]=max(f[o^1][k-cnt(i,j)]+j,f[o][k]); //总共花费k元 买了j个i糖 
			}
			o^=1;
		}
	}//O(nm^2)
	for(int i=0;i<=m;i++) ans=max(ans,f[o][i]);
}
void sov(){
	sort(w+1,w+n+1,cmp1);
	ans=m/(w[1].x+w[1].y)*2;
	m%=(w[1].x+w[1].y);
	sort(w+1,w+n+1,cmp2);
	for(int i=1;i<=n;i++) if(m>=w[i].x) cur[i]=1, ans++, m-=w[i].x;
	sort(w+1,w+n+1,cmp3);
	for(int i=1;i<=n;i++) if(m>=w[i].y&&cur[i]==1) cur[i]=0, ans++, m-=w[i].y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flA=1;
	for(int i=1;i<=n;i++) {
		cin>>w[i].x>>w[i].y,w[i].id=i;
		if(w[i].x!=w[i].y) flA=0;
	}
	if(flA) sovA();
	else if(m<=1e4) sovB();
	else sov();
	cout<<ans;
	return 0;
} 
