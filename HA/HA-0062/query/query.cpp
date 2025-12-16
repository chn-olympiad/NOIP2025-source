#include<bits/stdc++.h>
using namespace std;
const int N=1005;
int n,a[N],cnt,L,R,ans[N];
struct node{int l,r,val;}b[N*N];
bool cmp(node x,node y){return x.val>y.val;}
struct chain{int l,r;}c[N];
void era(int x){
	c[c[x].l].r=c[x].r;
	c[c[x].r].l=c[x].l;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 0;i<=n;i++) c[i].l=i-1,c[i].r=i+1;
	for(int i = 1;i<=n;i++) scanf("%d",&a[i]);
	int q; scanf("%d%d%d",&q,&L,&R);
	for(int l = 1;l<=n;l++){
		int sum=0;
		for(int r=l;r<=n;r++){
			sum+=a[r];
			if(r-l+1>=L&&r-l+1<=R)
			b[++cnt]=node{l,r,sum};
		}
	}
	sort(b+1,b+1+cnt,cmp);
	for(int i = 1;i<=cnt;i++){
		if(c[0].r>n) break;
		int pos=c[0].r;
		while(pos<b[i].r){
			if(pos>=b[i].l&&pos<=b[i].r){
				ans[pos]=b[i].val;
				pos=c[pos].r;
				era(pos);
			}
		}
	}
	int res=0;
	for(int i = 1;i<=n;i++)
	res=res^(i*ans[i]);
	printf("%d",res);
	return 0;
} 
