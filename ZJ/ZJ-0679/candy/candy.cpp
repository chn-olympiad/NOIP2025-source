#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=1e5+10;

int n,m;
struct node{
	int x,y;	
}a[N];
int cnt=0,j[N];
struct niko{
	int idx,val,p;
}t[2*N];
bool flag[2*N];

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin); freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y; j[i]=a[i].x;
		t[++cnt].idx=i,t[cnt].p=1,t[cnt].val=a[i].x;
		t[++cnt].idx=i,t[cnt].p=2,t[cnt].val=a[i].y;
	}
	sort(a+1,a+1+n,[](node aaa,node bbb){ return aaa.x+aaa.y<bbb.x+bbb.y; });
	sort(j+1,j+1+n);
	sort(t+1,t+1+cnt,[](niko aaa,niko bbb){
		if(aaa.val==bbb.val) return aaa.p<bbb.p;
		return aaa.val<bbb.val;
	}); 
	int ans=0,sum=m;
	for(int i=1;i<=cnt;i++){
		if(t[i].p==1||(t[i].p==2&&flag[t[i].idx]==1)){
			if(sum<t[i].val) break;
			flag[t[i].idx]=1; sum-=t[i].val;
			ans++;
		}
	}
	int gs=0;
	if(m>=(a[1].x+a[1].y)){
		gs+=m/(a[1].x+a[1].y)*2; m=m-m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
	}
//	cout<<gs<<"  "<<m<<"\n";
	for(int i=1;i<=n;i++){
//		cout<<j[i]<<" ";
		if(m>=j[i]){
			m-=j[i]; gs++;
		}else break;
	}
	ans=max(ans,gs);
	cout<<ans<<"\n";
	return 0;
}