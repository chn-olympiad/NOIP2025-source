#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+5;

struct candy{
	long long x,y,m;
}val[N];

long long n,m;
long long mi = 0x3f3f3f3f;
long long ans;


bool cmp(candy a,candy b){
	return a.x<b.x;
}

int main(){
	
	freopen("candy6.in","r",stdin);
	freopen("candy6.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>val[i].x>>val[i].y;
		mi = min(mi,val[i].x+val[i].y);
		if(mi==val[i].x+val[i].y){
			for(int j=1;j<=i;j++) val[j].m=0;
			val[i].m = 1;
		}
	}
	bool flag=0;
	sort(val+1,val+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(val[i].m==1) flag = 1;
		if(val[i].x>mi/2) break;
		ans++;
		m -= val[i].x;
	}
	ans += (m/mi)*2;
	m = m - mi*(m/mi);
	for(int i=1;i<=n;i++){
		if(val[i].m==1){
			if(flag==1&&m>=val[i].y) ans++;
			if(flag==0&&m>=val[i].x) ans++;
			break;
		}
	}
	cout<<ans;
	
	return 0;
} 
