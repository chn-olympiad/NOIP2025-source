#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m;
long long anss[N],b[N],c[N],s[N],totb,totc,ans;
struct node{
	long long x,y;
}a[N];
bool cmp(node aa,node bb){
	if(aa.x+aa.y==bb.x+bb.y){
		return aa.x<bb.x;
	}
	return aa.x+aa.y<bb.x+bb.y;
}
long long calc(long long sum){
	int l=0,r=totc,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(s[mid]<=sum){
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=2;i<=n;i++){
		if(a[i].x<=a[1].x&&a[i].x<=a[1].y){
			b[++totb]=a[i].x;
		}
		else if(a[i].x<max(a[1].x,a[1].y)){
			c[++totc]=a[i].x;
		}
	}
	sort(b+1,b+1+totb);
	for(int i=1;i<=totb;i++){
		if(m>=b[i]){
			m-=b[i];
			ans++;
		}
	}
	long long cntx=0,cnty=0;
	long long k=(m/(a[1].x+a[1].y));
	ans+=(k*2);
	m-=k*(a[1].x+a[1].y);
	cntx+=k;
	cnty+=k;
	if(m>=a[1].x){
		m-=a[1].x;
		ans++;
		cntx++;
	}
	sort(c+1,c+1+totc);
	int flag=0;
	if(cntx==cnty){
		flag=0;
	}
	else{
		flag=1;
	}
	for(int i=1;i<=totc;i++){
		s[i]=s[i-1]+c[i];
	}
	long long sum=0,maxx=0;
	for(int i=0;i<=cntx+cnty;i++){
		if(i%2==0){
			sum=i/2*a[1].x+i/2*a[1].y;
		}
		else{
			int ii=i/2;
			sum=ii*a[1].x+ii*a[1].y;
			if(flag==0){
				sum+=a[1].y;
			}
			else{
				sum+=a[1].x;
			}
		}
		int id=calc(sum+m);
		anss[i]+=id-i;
		maxx=max(maxx,anss[i]);
		if(anss[i]<anss[i-1]&&anss[i-1]<anss[i-2]){
			break;
		}
	}
	cout<<ans+maxx<<'\n';
	return 0;
}
