#include<bits/stdc++.h>
#define int long long
#define mod 1000000007

using namespace std;

const int N=1e6+10;

int n,k,sl,ma=-1,sum,xl,v[N],b[N];
struct node{
	int x,y,id;
}a[N];


inline bool cmp(node l,node r){
	return l.x<r.x;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>k;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		if(ma==-1){
			ma=a[i].x+a[i].y;
			sl=i;
			xl=a[i].x;
		}else{
			if(ma>a[i].x+a[i].y){
				ma=a[i].x+a[i].y;
				xl=a[i].x;
				sl=i;
			}
			if(ma==a[i].x+a[i].y&&xl>a[i].x){
				ma=a[i].x+a[i].y;
				xl=a[i].x;
				sl=i;
			}
		}
	}
	int now=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].x*2<=ma){
			if(k>=a[i].x){
				++sum;
				v[a[i].id]=1;
				k-=a[i].x;
				now=a[i].x;
			}
		}else break;
	sum+=k/ma*2;
	k%=ma;
	if(k+now>=ma)sum++;
	k-=ma;
	for(int i=1;i<=n;i++){
		if(v[a[i].id]==1)b[i]=a[i].y;
		else b[i]=a[i].x;
	}
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)
		if(k>=b[i]){
			k-=b[i];
			++sum;
		}else break;
	cout<<sum;
	return 0;
}

