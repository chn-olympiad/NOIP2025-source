#include<bits/stdc++.h>
using namespace std;
#define FILE "query"
int n,q;
int a[500001];
long long summ[500001];
long long st[500001][20];
int lg2[500001];
//枚举i和l，求出L<=r-l+1<=R,i<=r<=n的最大sum(R) 
long long query(int l,int r){
	int k=lg2[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
long long ans[500001];
//枚举l,r，进行区间max单点查
long long tree[500001*4],tag[500001*4];
void pushdown(int p){
	if(tag[p]==LONG_LONG_MIN)	return;
//	cout << "pushdown p=" << p << ", tval=" << tree[p] << ", tag=" << tag[p] << ".\n";
	tree[p<<1]=max(tree[p<<1],tag[p]);
	tree[p<<1|1]=max(tree[p<<1|1],tag[p]);
	tag[p<<1]=max(tag[p<<1],tag[p]);
	tag[p<<1|1]=max(tag[p<<1|1],tag[p]);
	tag[p]=LONG_LONG_MIN;
}
void upd(int p,int l,int r,int ql,int qr,long long v){
	if(ql<=l && r<=qr){
		tree[p]=max(tree[p],v);
		tag[p]=max(tag[p],v);
		if(l!=r){
			pushdown(p);
		}
		return;
	}
	int mid=(l+r)>>1;
	if(ql<=mid)	upd(p<<1,l,mid,ql,qr,v);
	if(mid<qr)	upd(p<<1|1,mid+1,r,ql,qr,v);
}
void query(int p,int l,int r){
	if(l==r){
		ans[l]=tree[p];
		return;
	}
	pushdown(p);
	int mid=(l+r)>>1;
	if(l<=mid)	query(p<<1,l,mid);
	if(mid<r)	query(p<<1|1,mid+1,r);
}
int main(){
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	for(int i=2;i<=50000;i++){
		lg2[i]=lg2[i>>1]+1;
	}
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		summ[i]=a[i]+summ[i-1];
		st[i][0]=summ[i];
	}
	for(int j=1;j<=18;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	cin >> q;
	while(q--){
		int L,R;
		cin >> L >> R;
		//合法总区间数 
		unsigned long long res=0;
		if((R-L+1ll)*(2*n-2-L-R)<=100000){
//			for(int i=1;i<=4*n;i++){
//				tree[i]=tag[i]=LONG_LONG_MIN;
//			}
			fill(tree+1,tree+4*n+1,LONG_LONG_MIN);
			fill(tag+1,tag+4*n+1,LONG_LONG_MIN);
			for(int l=1;l+L-1<=n;l++){
				for(int r=l+L-1;r<=l+R-1 && r<=n;r++){
//					cout << "upd l=" << l << ", r=" << r << ", val=" << summ[r]-summ[l-1] << ".\n";
					upd(1,1,n,l,r,summ[r]-summ[l-1]);
				}
			}
			query(1,1,n);
			for(int i=1;i<=n;i++){
//				cout << ans[i] << ' ';
				res^=((unsigned long long)(ans[i])*i);
			}
//			cout << '\n';
		} else{
			for(int i=1;i<=n;i++){
			long long cur=LONG_LONG_MIN;
			for(int l=min(n+1-L,i);i-l+1<=R && l>=1;l--){
				int ll=max(L+l-1,i),rr=min(R+l-1,n);
				if(ll<=rr){
					cur=max(cur,query(ll,rr)-summ[l-1]);
				}
			}
//			cout << "cur=" << cur << ".\n";
			res^=((unsigned long long)(cur)*i);
		}
		}
		
		
		cout << res << '\n';
	}
	return 0;
}

