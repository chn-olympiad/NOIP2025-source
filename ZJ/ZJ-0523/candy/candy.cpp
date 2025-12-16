#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,p,w[200001],cnt,mn,wsum;
bool b[200001];
struct node{
	int x,y,sum;
}a[200001];
inline bool cmp(node a,node b){
	if(a.sum==b.sum){
		return min(a.x,a.y)>min(b.x,b.y);
	}
	return a.sum<b.sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<"\n";
//		
//	}
	p=a[1].sum/2;
	mn=min(a[1].x,a[1].y);
	for(int i=2;i<=n;i++){
		if(a[i].x<=p){
			w[++cnt]=a[i].x;
			b[i]=1;
			//wsum+=a[i].x;
		}
	}
	sort(w+1,w+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(a[1].x+w[i]>m&&a[1].sum<=m){
			ans+=2;
			cout<<ans;
			return 0;
		}
		if(m<w[i]){
			if(m>=a[1].x)ans++;
			cout<<ans;
			return 0;
		}
		m-=w[i];
		//cout<<w[i]<<"!\n";
		ans++;
	}
	if(m==0){
		cout<<ans;
		return 0;
	}
	//cout<<m<<" "<<ans<<" "<<a[1].sum<<"!!!\n";
	//cout<<ans<<"!\n";
	ans+=(m/a[1].sum)*2;
	m%=a[1].sum;
	bool fl=0;
	for(int i=cnt;i>=1;i--){
		//cout<<m<<" "<<w[i]<<"@@@\n";
		if(m+w[i]>=a[1].sum){
			ans++;
			m=m+w[i]-a[1].sum;
			b[i]=0;
			fl=1;
		}
		else break;
	}
	if(a[1].x<=m){
		m-=a[1].x;
		ans++;
	}
	if(fl==0){
		for(int i=2;i<=n;i++){
			if((b[i]==0&&a[i].x<=m)||(b[i]==1&&a[i].y<=m)){
				//b[i]=1;
				ans++;
				break;
				//w[++cnt]=a[i].x;
			}
		}
	}
	cout<<ans;
	return 0;
}
/*
2 14
1 9 
4 7
*/
