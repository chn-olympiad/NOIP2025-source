#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,b[N],sum[N];
struct node{int x,y;}a[N];
inline bool cmp(node p,node q){
	long long sp=p.x+p.y,sq=q.x+q.y;
	if(sp!=sq) return sp<sq;
	else return p.x<q.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	for(int i=2;i<=n;i++){
		b[i-1]=a[i].x;
	}
	sort(b+1,b+n);
	//for(int i=1;i<n;i++) cout<<b[i]<<" ";
	//cout<<endl;
	int ans=0,len=0;
	for(int i=1;i<n;i++){
		int tmp=((i/2)*(a[1].x+a[1].y))+(a[i].x*(i%2));
		if(sum[i-1]+b[i]<=tmp){
			sum[i]=sum[i-1]+b[i];
			len++;
		}
		else break;
	}
	//for(int i=1;i<=len;i++) cout<<sum[i]<<" ";
	//cout<<endl;
	for(int i=0;i<=len;i++){
		int tmpm=m-sum[i],tsum=a[1].x+a[1].y;
		int tmp=i+(tmpm/tsum)*2+((tmpm%tsum)>=a[1].x);
		ans=max(ans,tmp);
		
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

*/

/*
3 15
1 7
2 3
3 1

*/
