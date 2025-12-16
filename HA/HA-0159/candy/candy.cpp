#include<iostream>
#include<cstdio>
#include<queue>
#include<algorithm>
using namespace std;
int n;
long long m;
struct node{
	long long x,y,w;
	bool operator<(const node&_)const{
		return x<_.x;
	}
}a[100005];
priority_queue<long long>q;
long long tot,cnt,minn=1e18,b[100005],nd,nd2,tmp,dp[10004];
void solve1(){
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].x;j--){
			dp[j]=max(dp[j],dp[j-a[i].x]+1);
		}
	}
	for(int j=minn;j<=m;j++){
		dp[j]=max(dp[j],dp[j-minn]+2);
	}
	cout<<dp[m];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].w=a[i].x+a[i].y;
		minn=min(minn,a[i].w);
//		if(cnt<=m-a[i].x){
//			cnt+=a[i].x;
//			q.push(a[i].x);
//		}else if(!q.empty()&&a[i].x<q.top()){
//			cnt-=q.top();
//			cnt+=a[i].x;
//			q.pop();
//			q.push(a[i].x);
//		}	
	}
	
	if(m<=10004){
		solve1();
		return 0;
	}
	
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(tot>m-a[i].x)break;
		nd++;
		tot+=a[i].x;
	}
	m-=tot;
//	while(!q.empty()){
//		b[++nd]=q.top();
//		q.pop() ;
//	}
	nd2=nd;
	int j=nd;
	for(int i=nd;i>=1;i--){
//		long long tmp=0;
		tmp=a[i].x;
		while(j>1&&m<=minn-tmp-a[j-1].x){
			j--;
			tmp+=a[j].x;
		}
		cnt=(m+tmp)/minn;
		if(2*cnt>(i-j+1)){
			nd2-=(i-j+1);
			nd2+=2*cnt;
			tot-=tmp;
			tot+=cnt*minn;
			m+=tmp;
			m-=cnt*minn;
//			m-=tot;
		}else if(2*cnt==(i-j+1)){
			if(cnt*minn<tmp){
				tot-=tmp;
				tot+=cnt*minn;
				m+=tmp;
				m-=cnt*minn;
			}else break;
		}else break;
		j=i-1;
	}
	if(m>minn)
		nd2+=(m-tot)/minn*2;
	cout<<nd2;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

















