#include <bits/stdc++.h>
using namespace std;

const int N=1e5+5;
int n;
long long m,s=LONG_LONG_MAX;
 
struct node{
	int x,y;
}a[N];

bool cmp(node x,node y){
	return x.x<y.x;
}

bool cmp2(node x,node y){
	return x.y<y.y;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		long long t=a[i].x+a[i].y;
		s=min(s,t);
	}
	long long ans=-1;
	sort(a+1,a+1+n,cmp);
	for(long long i=1;i*s<=m;i++){
		long long t=i*s;
		long long j=1,cnt=i*2;
		while(t<m){
			t+=a[j].x;
			j++;
			cnt++;
			if(j>n){
				j=1;
				sort(a+1,a+1+n,cmp2);
				while(t<m){
					t+=a[j].y;
					j++;
					cnt++;
				}
				break;
			}
		}
		if(t>m) cnt--;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}
