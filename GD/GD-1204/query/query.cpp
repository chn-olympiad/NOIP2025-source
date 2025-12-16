#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=50050;
int n;
int a[N];
int arr[N*4];
void build(int x,int l,int r)
{
	if(l==r){arr[x]=a[l];return;}
	int mid=(l+r)/2;
	build(x*2,l,mid),build(x*2+1,mid+1,r);
	arr[x]=max(arr[x*2],arr[x*2+1]); 
}
int ask(int x,int l,int r,int L,int R)
{
	if(L<=l&&r<=R)return arr[x];
	if(L>r||R<l)return LLONG_MIN;
	int mid=(l+r)/2;
	return max(ask(x*2,l,mid,L,R),ask(x*2+1,mid+1,r,L,R));
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	fo(i,1,n)scanf("%lld",&a[i]),a[i]+=a[i-1];
	build(1,0,n);
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		scanf("%lld%lld",&L,&R);
		unsigned int ans=0;
		fo(i,1,n)
		{
			int res=LLONG_MIN;
			fo(j,0,i-1)
			{
				int l=max(j+L,i),r=min(j+R,n);
				if(l>r)continue;
				res=max(res,ask(1,0,n,l,r)-a[j]);
			}
			ans^=((unsigned int)res)*(unsigned int)i;
		}
		printf("%llu\n",ans);
	}
	return 0;	
} 
