#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct data{
	int x,y;
}a[100100];
bool cmp(data a,data b){
	return a.x+a.y<b.x+b.y||(a.x+a.y==b.x+b.y&&a.x<b.x);
}
bool cnp(data a,data b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int t=a[1].x+a[1].y;
	sort(a+1,a+1+n,cnp);
	int sum=0,cntx=0,now=1,cntsum=0;
	while(1){
		int cnt=0,tot=0;
		for(int i=now;i<=n;i++){
			if(tot+a[i].x<=t){
				tot+=a[i].x;
				cnt++;
			}
			else{
				break;
			}
		}
		if(cnt>2){
			cntx++;
			now+=cnt;
			cntsum+=cnt;
			sum+=tot;
		}
		else{
			break;
		}
	}
	int ans=(m/t-cntx)*2+cntsum,r=m-(m/t-cntx)*t-sum;
	for(int i=now;i<=n;i++){
		if(r>=a[i].x){
			ans++;
			r-=a[i].x;
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
