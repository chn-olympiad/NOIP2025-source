#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,cnt,op,pos;
struct aty{
	long long x,y,sum;
}a[100010];
long long cmp1(aty a,aty b){
	return a.sum<b.sum;
}
long long cmp2(aty a,aty b){
	return a.x<b.x;
}
long long minn=1e11;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<minn) minn=a[i].sum;
	}
	
/*	for(int i=1;i<=n;i++){
		cout<<a[i].sum<<" "<<a[i].x<<" "<<a[i].y<<endl;
	}*/
	sort(a+1,a+1+n,cmp2);
/*	cout<<minn<<endl;
	for(int i=1;i<=n;i++){
		cout<<a[i].x<<" "<<a[i].y<<endl;
	}*/
	for(int i=1;i<=n;i++){
		if(a[i].x*2<minn&&m>=a[i].x){
			//cout<<a[i].x<<" "<<a[i].y<<endl;
			m-=a[i].x;
			swap(a[i].x,a[i].y);
			ans++;
			pos=i;
		}else break;
	}
	
	
	op=m/minn;
	op*=2; 
	ans+=op;
	m=m%minn;
	if(a[pos].y+m>=minn) {
		m=(m+a[pos].y)%minn;
		ans++;
		swap(a[pos].x,a[pos].y);
	}
	
	sort(a+1,a+1+n,cmp2);
	
	
	cnt=1;
//	cout<<m<<" "<<a[1].x<<endl;
	while(m>=a[cnt].x&&cnt<=n){
		ans++;
		m-=a[cnt].x;
		cnt++;
	}
	
	cout<<ans;
	
	return 0;
} 
