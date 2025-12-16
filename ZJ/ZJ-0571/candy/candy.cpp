#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005];
long long total[100005];
int mi[100005],mo[100005];
bool cmp(int a,int b) {
	return a>b;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	bool j1 = 1,j2 = 1,j3 = 1;
	int ans = 0;
	long long n,m;
	cin>>n>>m;
	for(long long i = 0; i<n; i++) {
		cin>>x[i]>>y[i];
		total[i] = x[i]+y[i];
		if(x[i]!=y[i]) {
			j1 = 0;
		}if(x[i]<y[i]) {
			j3 = 0;
		}
	}
	if(n == 1) {
		long long n1 = x[0];
		long long n2 = y[0];
		if(m%(n1+n2)>=n1) {
			cout<<m/(n1+n2)*2+1;
		} else {
			cout<<m/(n1+n2)*2;
		}
	} else {
		if(j1 == 1) {
			sort(x,x+n);
			cout<<m/x[0];
		} else {
			long long xx = 1e9,yy = 1e9;
			sort(total,total+n);
			long long aaa = total[0]/2;
			for(long long i = 0; i<n; i++) {
				if(x[i]+y[i] == total[0]) {
					if(xx>x[i]) {
						xx = x[i];
						yy = y[i];
					}
				} else if(x[i]<=aaa) {
					mi[i] = x[i];
				}
			}
			for(long long i = 0; i<n; i++) {
				if(x[i]>aaa&x[i]<xx) {
					mo[i] = x[i];
				}
			}
			sort(mo,mo+n,cmp);
			sort(mi,mi+n,cmp);
			long long t = 0;
			while(mi[t]!=0) {
				if(m<mi[t]) {
					j2 = 0;
					break;
				} else {
					m-=mi[t];
					ans++;
				}
				t++;
			}
			while(m>=total[0]) {
				m-=total[0];
				ans+=2;
			}
			if(m>0&&mo[0]!=0) {
				int tjc = 0;
				while(mo[tjc]!=0) {
					tjc++;
				}
				while(m>=mo[tjc-1]) {
					m-=mo[tjc-1];
					ans++;
					tjc--;
				}
			}else {
				if(m>xx){
					ans++;
					m-=xx;
				}								
			}			
			cout<<ans;	
		}
	}
	return 0;
}
