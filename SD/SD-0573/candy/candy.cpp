#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,b[100010];
struct c{
	int x,y,sum;
}a[100010];
int cmp(c xx,c yy){
	return xx.sum<yy.sum;
}
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int s=1e9+10;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
		if(a[i].x<a[i].y) s=-1;
		else if(a[i].x>a[i].y) s=min(s,a[0].x);
		else if(a[i].x==a[i].y) s=min(s,a[i].x);
		//cout<<s<<endl;
		a[i].sum=a[i].x+a[i].y;
	}
	if(s>0){
		ans=m/s;	
	}else /*if(s==0)*/{
		sort(a+1,a+1+n,cmp);
		sort(b+1,b+1+n);
		ans=m/(a[1].x+a[1].y)*2;
		int t=m%(a[1].x+a[1].y);
		for(int i=1;i<=n;i++){
			if(t-b[i]>=0){
				ans++;
				t-=b[i];
			}else break;
		} 
	}
	cout<<ans;
	return 0;
}

