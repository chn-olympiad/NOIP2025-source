#include<bits/stdc++.h>
using namespace std;
void read(long long &x){
	char ch;long long w=1,s=0;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	x=w*s;
	return;
}
struct no{
	long long l,r,val,m;
}tree[4*100010];
long long a[100010];
void build(int l,int r,int p){
	tree[p].l=l,tree[p].r=r,tree[p].m=(l+r)>>1;
	if(l==r){
		tree[l].val=a[p]-a[p-1];
		return;
	}
	build(l,tree[p].m,2*p),build(tree[p].m+1,r,2*p+1);
	tree[p].val=tree[2*p].val+tree[2*p+1].val;
}
long long query(int l,int r,int p)
{
	cout<<l<<" "<<r<<endl;
	if(tree[p].l>=l&&tree[p].r<=r){
		return tree[p].val;
	}
	long long sum=0;
	if(l<=tree[p].m)sum+=query(l,tree[p].m,2*p);
	if(r>tree[p].m)sum+=query(tree[p].m+1,r,2*p+1);
	return sum;
}
//long long ST[100010][30],LOG[100010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n;
	read(n);
//	LOG[0]=-1;
//	for(int i=1;i<=100000;++i){
//		LOG[i]=LOG[i>>1]+1;
//	}
	for(int i=1;i<=n;++i){
		long long now;
		read(now);
		a[i]=now+a[i-1];
//		ST[i][0]=now;
	}
	
//	for(int j=1;(1<<(j-1))<=n;++j){
//		for(int i=1;i+(1<<(j-1))<=n;++i){
//			ST[i][j]=max(ST[i][j-1],ST[i+(1<<(j-1))][j-1]);
//		}
//	}
	long long q;
	read(q);
	unsigned long long k,ans,ans2;
	for(int i=1;i<=q;++i){
		long long l,r;
		read(l),read(r);
		l--,r--;
		for(long long i_2=1;i_2<=n;++i_2){
			const long long h=1;
			long long x_l=max(i-r,h),x_r=min(i+r,n);
		//	x_l=LOG[x_l],x_r=LOG[x_r];
		//	cout<<x_l<<" "<<(1<<(LOG[x_l]))<<" "<<i<<endl;
			long long ma=-10000000000;
		//	cout<<x_l<<" "<<x_r<<endl;
			for(int k_1=l;k_1<=r;++k_1)
			for(int i_1=x_l;i_1+k_1<=x_r;++i_1)
			{
				if(i_1+k_1>=i&&i_1<=i)
				ma=max(a[i_1+k_1]-a[i_1-1],ma);
			}
//			if(x_l==0)ma=ST[i][0];
//			else ma=max(ST[i-x_l][LOG[x_l]],ST[i-(1<<(x_l))][LOG[x_l]]);
//			if(x_r==0)ma=ST[i][0];
//			else ma=max(ma,max(ST[i][LOG[x_r]],ST[i+x_r-(1<<(LOG[x_r]))][LOG[x_r]]));
			k=i*ma;
			//cout<<ma<<endl;
			if(i_2==1){
				ans=k;
			}
			else{
				ans2=0;
				int len=max(ans,k);
				while(len>0){
					ans2=ans2<<1;
					int q1=ans%2,q2=k%2;
					if(q1+q2==1)ans2++;
					if(ans!=0)ans=ans>>1;
					if(k!=0)k=k>>1;
					
					len=len>>1;
				}
				ans=ans2;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
