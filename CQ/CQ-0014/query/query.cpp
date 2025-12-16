#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ull unsigned long long
#define N 50005
using namespace std;
struct node{ll l,r,id;}p[N];
ll n,q,i,j,k,a[N],pre[N],b[N],que[N],head,tail,vis[N],res[N],res2[N],st[N][21],st2[N][21],type=1,type2=1,qzh[N],tot,rc[10005][265],LOG[N],cu[4];
ll slvd[17][N];
ull ans[N],recod[33][33];
inline ull slv(){
	ull num = 0;
	for(ll i=1;i<=n;i++) num^=(((ull)i)*((ull)res[i]));
	return num;
}
inline ll fd(ll l,ll r){
	ll c = LOG[r-l+1];
	return max(st[l][c],st[r-(1<<c)+1][c]);
}
inline ll fd2(ll l,ll r){
	ll c = LOG[r-l+1];
	return min(st2[l][c],st2[r-(1<<c)+1][c]);
}
inline void slv(ll len){
	for(ll j=1;j<=n;j++){
		if(j+len-1<=n) b[j]=pre[j+len-1]-pre[j-1];
		else b[j]=-inf;
	}
	head=1,tail=0;
	for(ll j=1;j<=n;j++){
		while(head<=tail&&que[head]+len-1<j) head++;
		while(head<=tail&&b[que[tail]]<b[j]) tail--;
		que[++tail]=j;
		res[j]=max(res[j],b[que[head]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(i=1;i<=n;i++) scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
	for(i=1;i<=n+1;i++) LOG[i]=log2(i);
	for(i=n;i>=0;i--){
		st[i][0]=pre[i],st2[i][0]=pre[i];
		for(j=1;i+(1<<j)-1<=n;j++) st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]),st2[i][j]=min(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
	}
	scanf("%lld",&q);
	for(i=1;i<=q;i++) scanf("%lld%lld",&p[i].l,&p[i].r),p[i].id=i,type&=(p[i].r<=32),type2&=(p[i].l<=16&&p[i].r>=n-1000);
	if(q<=128&&n<=10000){
		for(i=1;i<=q;i++) qzh[++tot]=p[i].l,qzh[++tot]=p[i].r+1;
		sort(qzh+1,qzh+tot+1),tot=unique(qzh+1,qzh+tot+1)-qzh-1;
		for(i=1;i<=q;i++) p[i].l=lower_bound(qzh+1,qzh+tot+1,p[i].l)-qzh,p[i].r=lower_bound(qzh+1,qzh+tot+1,p[i].r+1)-qzh-1;
		for(i=1;i<tot;i++){
			ll ls = qzh[i],rs = qzh[i+1]-1;
			for(j=1;j<=n;j++) res[j]=-inf;
			for(j=ls;j<=rs;j++) slv(j);
			for(j=1;j<=n;j++) rc[j][i]=res[j];
		}
		for(i=1;i<=q;i++){
			for(j=1;j<=n;j++){
				res[j]=-inf;
				for(k=p[i].l;k<=p[i].r;k++) res[j]=max(res[j],rc[j][k]);
			}
			ans[i]=slv();
		}
		for(i=1;i<=q;i++) printf("%llu\n",ans[i]);
		return 0;
	}
	cu[1] = (n+1)/2,cu[2] = (n+3)/4,cu[3] = cu[1]+cu[1]-cu[2];
	if((n-cu[3])*4>n) cu[3]++;
	for(i=1;i<=3;i++) cu[i]=max(cu[i],1ll),cu[i]=min(cu[i],n);
	if(type2){
		for(i=1;i<=n;i++) res[i]=-inf;
		ll L=17,R=cu[1]-1;
		for(i=1;i<=n;i++){
			if(i%16!=0) continue;
			for(j=1;j<=n;j++) res2[j]=-inf;
			ll mid = i;
			for(j=1;j<=mid;j++){
				ll l = j+L-1,r = j+R-1;
				r = min(r,n),l = max(l,mid);
				if(l>r) continue;
				res2[j] = max(res2[j],fd(l,r)-pre[j-1]);
			}
			for(j=mid;j<=n;j++){
				ll l = j-R+1,r = j-L+1;
				l = max(l,1ll),r = min(r,mid);
				if(l>r) continue;
				res2[j] = max(res2[j],pre[j]-fd2(l-1,r-1));
			}
			for(j=2;j<=mid;j++) res2[j]=max(res2[j],res2[j-1]);
			for(j=n-1;j>=mid;j--) res2[j]=max(res2[j],res2[j+1]);
			for(j=1;j<=n;j++) res[j]=max(res[j],res2[j]);
		}
		for(i=16;i>=1;i--){
			slv(i);
			for(j=1;j<=n;j++) slvd[i][j]=res[j];
		}
	}
	if(type){
		for(ll len=1;len<=32;len++){
			for(i=1;i<=n;i++) res[i] = -inf;
			for(ll len2=len;len2<=32;len2++){
				for(j=1;j<=n;j++){
					if(j+len2-1<=n) b[j]=pre[j+len2-1]-pre[j-1];
					else b[j]=-inf;
				}
				head=1,tail=0;
				for(j=1;j<=n;j++){
					while(head<=tail&&que[head]+len2-1<j) head++;
					while(head<=tail&&b[que[tail]]<b[j]) tail--;
					que[++tail]=j;
					res[j]=max(res[j],b[que[head]]);
				}
				recod[len][len2]=slv();
			}
		}
	}
	for(i=1;i<=q;i++){
		if(p[i].l==p[i].r){
			ll len = p[i].l;
			for(j=1;j<=n;j++){
				if(j+len-1<=n) b[j]=pre[j+len-1]-pre[j-1];
				else b[j]=-inf;
			}
			head=1,tail=0;
			for(j=1;j<=n;j++){
				while(head<=tail&&que[head]+len-1<j) head++;
				while(head<=tail&&b[que[tail]]<b[j]) tail--;
				que[++tail]=j;
				res[j]=b[que[head]];
			}
			vis[i]=1,ans[i]=slv();
			continue;
		}
		if(p[i].r<=32){
			vis[i]=1,ans[i]=recod[p[i].l][p[i].r];
			continue;
		}
		if(p[i].l>n/4){
			for(j=1;j<=n;j++) res[j]=-inf;
			for(ll Test=1;Test<=3;Test++){
				for(j=1;j<=n;j++) res2[j]=-inf;
				ll mid = cu[Test];
				for(j=1;j<=mid;j++){
					ll l = j+p[i].l-1,r = j+p[i].r-1;
					r = min(r,n),l = max(l,mid);
					if(l>r) continue;
					res2[j] = max(res2[j],fd(l,r)-pre[j-1]);
				}
				for(j=mid;j<=n;j++){
					ll l = j-p[i].r+1,r = j-p[i].l+1;
					l = max(l,1ll),r = min(r,mid);
					if(l>r) continue;
					res2[j] = max(res2[j],pre[j]-fd2(l-1,r-1));
				}
				for(j=2;j<=mid;j++) res2[j]=max(res2[j],res2[j-1]);
				for(j=n-1;j>=mid;j--) res2[j]=max(res2[j],res2[j+1]);
				for(j=1;j<=n;j++) res[j]=max(res[j],res2[j]);
			}
			vis[i]=1,ans[i]=slv();
			continue;
		}
		if(p[i].l<=16&&p[i].r>=n-1000){
			for(j=1;j<=n;j++) res[j]=slvd[p[i].l][j];
			ll mid = cu[1];
			p[i].l=mid;
			for(j=1;j<=n;j++) res2[j]=-inf;
			for(j=1;j<=mid;j++){
				ll l = j+p[i].l-1,r = j+p[i].r-1;
				r = min(r,n),l = max(l,mid);
				if(l>r) continue;
				res2[j] = max(res2[j],fd(l,r)-pre[j-1]);
			}
			for(j=mid;j<=n;j++){
				ll l = j-p[i].r+1,r = j-p[i].l+1;
				l = max(l,1ll),r = min(r,mid);
				if(l>r) continue;
				res2[j] = max(res2[j],pre[j]-fd2(l-1,r-1));
			}
			for(j=2;j<=mid;j++) res2[j]=max(res2[j],res2[j-1]);
			for(j=n-1;j>=mid;j--) res2[j]=max(res2[j],res2[j+1]);
			for(j=1;j<=n;j++) res[j]=max(res[j],res2[j]);
			vis[i]=1,ans[i]=slv();
			continue;
		}
	}
	for(i=1;i<=q;i++) printf("%llu\n",ans[i]);
	return 0;
}
