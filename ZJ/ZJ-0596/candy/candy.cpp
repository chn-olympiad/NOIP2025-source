#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+5;
int n,m,ans,ma=LLONG_MAX;
int a[N];
struct candy {
	int x,y,sumxy;
} b[N];
candy pos;
bool cmp1(candy xx,candy yy) {
	return xx.x<yy.x;
}
bool cmp2(candy xx,candy yy) {
	if(xx.sumxy==yy.sumxy) {
		return xx.x<yy.x;
	} else {
		return xx.sumxy<yy.sumxy;
	}
}
void check() {
	cout<<n<<" "<<m<<'\n';
	sort(b+1,b+1+n,cmp2);
	cout<<m/b[1].sumxy*2-1<<" "<<m%b[1].sumxy+b[1].y<<"\n";
	for(int i=1; i<=1; i++) {
		cout<<b[i].x<<" "<<b[i].y<<" "<<b[i].sumxy<<"\n";
	}
	cout<<"--------------------\n";
	sort(b+1,b+1+n,cmp1);
	for(int i=1; i<=n; i++) {
		cout<<b[i].x<<" "<<b[i].y<<" "<<b[i].sumxy<<"\n";
	}
}
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag1=1,flag2=1;
	for(int i=1; i<=n; i++) {
		cin>>b[i].x>>b[i].y;
		b[i].sumxy=b[i].x+b[i].y;
		if(b[i].x!=b[i].y) {
			flag1=0;
		}
		if(b[i].x<b[i].y) {
			flag2=0;
		}
		if(ma>b[i].sumxy) {
			pos=b[i];
			ma=b[i].sumxy;
		}
	}
//	check();
	if(flag1==1) {
		sort(b+1,b+1+n,cmp1);
		cout<<m/b[1].x;
	} else {
		sort(b+1,b+1+n,cmp1);
		int sum=0,cnt=0;
		for(int i=1; i<=n; i++) {
			sum+=b[i].x;
			cnt++;
//			cout<<cnt<<" "<<sum<<"\n";
			if(sum>ma) {
				if(cnt==2) {
					break;
				}
				if(m-sum+b[i].x>=0)
					m=m-sum+b[i].x;
				else
					break;
				ans+=cnt-1;
//				cout<<ans<<"\n";
				sum=0;
				cnt=0;
				i--;
			}
		}
//		cout<<ans<<" "<<m<<"\n";
		int x=m/ma*2;
		ans+=x;
		cout<<ans;
	}
	return 0;
}