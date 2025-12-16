#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

const int N = 5005;
const int M = 998244353;
int n,m,a[N];
int pos[N],p2[N];
int tmp[N];
int f[N][N];
int c[N][N];
struct node{
	int v,id;
}no[N];
inline bool cmp(node x,node y){
	if(x.v==y.v) return x.id<y.id;
	return x.v>y.v;
}
inline int qpow(int x,int y){
	if(y<0) return 1;
	int res = 1;
	while(y){
		if(y&1) res = (res*x)%M;
		x = (x*x)%M;
		y >>= 1;
	}
	return res;
}
inline int bound(int x){
	int l = 1,r = n,mid;
	while(l<r){
		mid = (l+r+1)>>1;
		if(tmp[mid]>x){
			r = mid-1;
		}
		else{
			l = mid;
		}
	}
	return l;
}
struct edge{
	int v,w,id;
}tmp3[N];
inline bool cmp2(edge x,edge y){
	if(x.v*y.w==y.v*x.w){
		if(x.v==y.v) return x.id<y.id;
		return x.v>y.v;
	}
	return x.v*y.w>y.v*x.w;
}
inline bool cmp3(int x,int y){
	return x>y;
}
inline bool check(int x){
	int tmp1[15],tmp2[15];
	int pre1[15],pre2[15];
	pre1[0] = pre2[0] = 0;
	int i1=0,i2=0,i3=0;
	for(int i=0;i<n;i++){
		if((x>>i)&1){
			tmp1[++i1] = no[i+1].v;
			tmp3[++i3] = {no[i+1].v,2,i};
		}
		else{
			tmp2[++i2] = no[i+1].v;
			tmp3[++i3] = {no[i+1].v,1,i};
		}
	}
	sort(tmp1+1,tmp1+i1+1,cmp3);
	sort(tmp2+1,tmp2+i2+1,cmp3);
	sort(tmp3+1,tmp3+i3+1,cmp2);
	for(int i=1;i<=i1;i++){
		pre1[i] = pre1[i-1]+tmp1[i];
	}
	for(int i=1;i<=i2;i++){
		pre2[i] = pre2[i-1]+tmp2[i];
		//cout<<pre2[i]<<endl;
	}
	int num = 0;
	for(int i=0;i<=i1;i++){
		int ne = (m-i*2);
		if(ne>i2){
			ne = i2;
		}
		if(ne<0) break;
		//cout<<66<<' '<<ne<<endl;
		num = max(num,pre1[i]+pre2[ne]);
	}
	int res = 0;
	int temp = m;
	for(int i=1;i<=i3;i++){
		if(temp>=tmp3[i].w){
			temp -= tmp3[i].w;
			res += tmp3[i].v;
		}
	}
	//cout<<num<<' '<<res<<' '<<i1<<' '<<i2<<endl;
	/*for(int i=1;i<=i1;i++){
		cout<<tmp1[i]<<' ';
	}
	cout<<endl;*/
	if(res==num) return 1;
	return 0;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	c[0][0] = 1;
	for(int i=1;i<=5000;i++){
		c[i][0] = 1;
		for(int j=1;j<=i;j++){
			c[i][j] = c[i-1][j]+c[i-1][j-1]; 
			if(c[i][j]>=M) c[i][j]-=M;
		}
	}
	//cout<<c[1000][50];
	int ct,t;
	cin>>ct>>t;
	while(t--){
		cin>>n>>m;
		bool flag = 1;
		for(int i=1;i<=n;i++){
			cin>>no[i].v;
			if(i>=2 && no[i].v!=no[i-1].v){
				flag = 0;
			}
			no[i].id = i;
			tmp[i] = no[i].v;
		}
		if(flag){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		if(n<=10){
			int ans = 0;
			for(int i=0;i<(1<<n);i++){
				if(check(i)) ans++;
			}
			cout<<ans<<endl;
			continue;
		}
		sort(tmp+1,tmp+n+1);
		sort(no+1,no+n+1,cmp);
		for(int i=1;i<=n;i++){
			pos[i] = bound(no[i].v/2);
			p2[i] = n-bound(no[i].v*2-1)+1;
		}
		int ans = 0,tot;
		no[n+1].v = 0;
		for(int i=1;i<=n;i++){
			cout<<no[i].v<<endl;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n+1;j++){
				int p = n-bound(no[i].v+no[j].v);
				//cout<<i<<' '<<j<<' '<<p2[i]<<' '<<p<<endl;
				int tot = (p-p2[i]+1);
				if(tot<=0) continue;
				for(int k=1;k<=tot;k++){
					int ne = (i-1-k);
					int ne2 = m-2-ne;
					if(ne2<0) break;
					int tmp = (c[tot][k]%M*c[i-1-tot][ne2])%M;
					tmp = tmp*qpow(2,n-j)%M;
					//cout<<i<<' '<<j<<' '<<tmp<<endl;
					//cout<<tmp<<endl;
					ans = (ans+tmp)%M;
				}
			}
		}
		cout<<(qpow(2,n)-ans+M)%M<<endl;
	}
	
	return 0;
}
