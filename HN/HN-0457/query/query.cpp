/*
query
*/
#include<bits/stdc++.h>
#define lint __int128
using namespace std;
const int MAXN = 5e4 + 10;
lint n,a[MAXN],s[MAXN],q;
lint lmax(lint x,lint y){
	if(x>y) return x;
	return y;
}
void write(lint x){
	if(x<0) {
		putchar_unlocked('-');
		x=-x;
	}
	if(x<10){
		putchar_unlocked('0'+x);
		return;
	}
	write(x/10);
	write(x%10);

}

struct Node {
	lint val;
};
Node tree[3*MAXN];
void build(int x,int l,int r){
	if(l==r){
		tree[x].val=s[r];
		return;
	}
	int newx=x<<1,mid=(l+r)>>1;
	build(newx,l,mid);
	build(newx+1,mid+1,r);
	tree[x].val=lmax(tree[newx+1].val,tree[newx].val);
	return;
}
lint ask(int x,int l,int r,int p,int w){
	if(l>=p and r<=w){
		return tree[x].val;
	}
	int newx=x<<1,mid=(l+r)>>1;
	lint ans = LLONG_MIN;
	if((p>=l and p<=mid) or (w>=l and w<=mid) or (p>=l and w<=mid)){
		ans=lmax(ans,ask(newx,l,mid,p,w));
	}
	if((p>=mid+1 and p<=r) or (w>=mid+1 and w<=r) or (p>=mid+1 and w<=r)){
		ans=lmax(ans,ask(newx+1,mid+1,r,p,w));
	}
	return ans;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int x;
	cin>>x;
	n=x;
	for(int i=1;i<=n;i++){
		cin>>x;
		a[i]=x;
		s[i]=s[i-1]+a[i];
	}
	build(1,1,n);
	cin>>x;
	q=x;
	lint mod = 9223372036854775807ll;
	mod ++;
	mod *= 2;
	while(q--){
		int L,R;
		cin>>L>>R;
		lint ans=0;bool flag=1;
		for(int i=1;i<=n;i++){
			lint sum=LLONG_MIN;
			for(int l=1;l<=i;l++){
				if(R+l-1 < i) continue;
				lint c=ask(1,1,n,max(L+l-1,i),R+l-1);
				sum = lmax(sum, c-s[l-1]);
			}
			sum*=i;
			if(flag) ans=sum,flag=0;
			
			else ans^=((sum+mod)%mod)%mod;
			//else ans^=((unsigned int)(i*sum)%(LLONG_MAX*2ll)+LLONG_MAX*2ll)%(LLONG_MAX*2ll);
		}
		write(ans);
		putchar_unlocked('\n');
	}
	return 0;
}
/*
4
2 4 ‐5 1
3
1 2
3 4
1 4
*/
