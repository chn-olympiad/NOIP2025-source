#include <bits/stdc++.h>
#define int long long
using namespace std;
struct ayu{
	int x,y,id;
}a[100020],b[100020];
bool cmpa(ayu A,ayu B){
	if(A.x==B.x) return A.y<B.y;
	return A.x<B.x;
}
bool cmpb(ayu A,ayu B){
	if(A.x+A.y==B.x+B.y) return A.x<B.x;
	else return A.x+A.y<B.x+B.y;
}
priority_queue<int,vector<int>,greater<int> >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;int MM=m;
	for(int i=1;i<=n;i++){
		int xx,yy;cin>>xx>>yy;
		a[i].x=b[i].x=xx;a[i].y=b[i].y=yy;a[i].id=b[i].id=i;
	}
	sort(a+1,a+1+n,cmpa);sort(b+1,b+1+n,cmpb);
	int sum=b[1].x+b[1].y;bool used=0;
	int ans=0,xans=0;
	for(int i=1;i<=n;i++){
		if(m-a[i].x<0) break;
		if(a[i].id==b[1].id) used=1;
		else q.push(a[i].y);
		m-=a[i].x;xans++;
		int res=xans,M=m;
		bool f=1;
		if(used){
			if(M-b[1].y>=0){
				res++;M-=b[1].y;
				int z=M/sum;res+=z*2;
				M-=z*sum;
			}else f=0;
		}else{
			int z=M/sum;res+=z*2;
			M-=z*sum;
		}
		//cout<<res<<" "<<M<<" "<<used<<"\n";
		if((q.size() && M>=q.top()) || (f&&M>=b[1].x) || (!f && M>=b[1].y)) res++;
		ans=max(ans,res);
	}
	int res=0;
	int z=MM/sum;res+=z*2;
	MM-=z*sum;
	for(int i=1;i<=n;i++){
		if(MM-a[i].x>0) res++,MM-=a[i].x;
		else break;
	}
	ans=max(ans,res);
	cout<<ans;
	return 0;
} 
