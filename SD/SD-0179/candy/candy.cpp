#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100005],b[100005];
struct node{
	long long h,p,pp;
	node(long long h_=0,long long p_=0,long long pp_=0){
		h=h_,p=p_,pp=pp_;
	}
}s[200005];
bool cmp(node x,node y){
	return (x.h==y.h?(x.p==y.p?x.pp<y.pp:x.p>y.p):x.h<y.h);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		s[i]=node((a[i]<<1),1,b[i]);
		s[i+n]=node(a[i]+b[i],2,0x3f3f3f3f);
	}
	n<<=1;
	sort(s+1,s+n+1,cmp);
	long long tmp=0;
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(s[i].p==1){
			if(m>=(s[i].h>>1)){
				ans++;
				m-=(s[i].h>>1);
				tmp=max(tmp,s[i].h>>1);
			}
		}
		else{
			if(m>=(s[i].h)){
				ans+=((m/s[i].h)<<1);
				m=m%s[i].h;
				
			}
			if(m+tmp>=s[i].h){
				ans++;
				m=(m+tmp-s[i].h);
				break;
			}
		}
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
