#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N = 5e4+10;
int n,m,a[N];
int f[3005][3005],f2[N][33];
int f3[N];
int pre[N];
int head=1,tail=0;
int q[N];
inline int cal(int x,int len){
	if(x+len-1>n) return -1e18;
	return pre[x+len-1]-pre[x-1];
}
unsigned ll M = 9223372036854775808;
struct node{
	int l,r;
}no[N];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//cout<<pow(7,7)<<endl;
	ios::sync_with_stdio(false);
	cin>>n;
	bool flag = 1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i] = pre[i-1]+a[i];
	}
	int qn,l,r;
	cin>>qn;
	unsigned ll ans = 0;
	for(int i=1;i<=qn;i++){
		cin>>no[i].l>>no[i].r;
		if(no[i].l!=no[i].r) flag = 0;
	}
	if(n<=3000){
		for(int len=1;len<=n;len++){
			head=1,tail=0;
			for(int i=1;i<=n;i++){
				while(head<=tail && q[head]<=i-len) head++;
				while(head<=tail && cal(q[tail],len)<=cal(i,len)) tail--;
				q[++tail] = i;
				f[i][len] = cal(q[head],len);
			}
		}
		/*for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				cout<<f[i][j]<<' ';
			}
			cout<<endl;
		}*/
	}
	else{
		if(!flag){
			for(int len=1;len<=32;len++){
				head=1,tail=0;
				for(int i=1;i<=n;i++){
					while(head<=tail && q[head]<=i-len) head++;
					while(head<=tail && cal(q[tail],len)<=cal(i,len)) tail--;
					q[++tail] = i;
					f2[i][len] = cal(q[head],len);
				}
			}
		}
	}
	for(int i=1;i<=qn;i++){
		int l = no[i].l,r = no[i].r;
		ll maxn = -1e18;
		ans = 0;
		if(n<=3000){
			unsigned ll tmp;
			for(int j=1;j<=n;j++){
				maxn = -1e18;
				for(int k=l;k<=r;k++){
					//maxn = max(maxn,f[j][k]);
					if(maxn<f[j][k]){
						maxn = f[j][k];
					}
				}
				//cout<<i<<' '<<maxn<<endl;
				if(maxn<0) tmp = maxn+M,tmp+=M;
				else tmp = maxn;
				ans ^= ((unsigned ll)j*maxn);
			}
			cout<<ans<<endl;
		}
		else{
			if(!flag){
				unsigned ll tmp;
				for(int j=1;j<=n;j++){
					maxn = -1e18;
					for(int k=l;k<=r;k++){
						//maxn = max(maxn,f2[j][k]);
						if(maxn<f2[j][k]){
							maxn = f2[j][k];
						}
					}
					//cout<<i<<' '<<maxn<<endl;
					if(maxn<0) tmp = maxn+M,tmp+=M;
					else tmp = maxn;
					ans ^= ((unsigned ll)j*maxn);
				}
				cout<<ans<<endl;	
			}
			else{
				int len = l;
				head=1,tail=0;
				for(int j=1;j<=n;j++){
					while(head<=tail && q[head]<=j-len) head++;
					while(head<=tail && cal(q[tail],len)<=cal(j,len)) tail--;
					q[++tail] = j;
					f3[j] = cal(q[head],len);
				}
				unsigned ll tmp;
				for(int j=1;j<=n;j++){
					maxn = -1e18;
					maxn = f3[j];
					//cout<<i<<' '<<maxn<<endl;
					if(maxn<0) tmp = maxn+M,tmp+=M;
					else tmp = maxn;
					ans ^= ((unsigned ll)j*maxn);
				}
				cout<<ans<<endl;	
			}
		}
	}
	
	return 0;
}
