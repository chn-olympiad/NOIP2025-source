#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long m,mn=2e9+7,ans,s,cont[N];
int n;
struct Cas{
	long long x,y;
}f[N];
struct Candy{
	long long ace;
	int kind;
	int id;
	bool operator <( const Candy &x )const{
		return x.ace<ace;
	}
};
bool cmp(Cas x,Cas y){
	return x.x<y.x;
}
priority_queue<Candy> q;
long long solve(int t,int m){
//	if(t==-1||t==(m/mn)+1)return -1;
	if(cont[t]!=0)return cont[t];
	int ans=(t)*2;
	m-=mn*t;
//	cout<<t<<endl;
	for(int i=1;i<=n;i++)q.push((Candy){f[i].x,1,i});
	while(m>=0){
		Candy x=q.top();
		q.pop();
		m-=x.ace;
		ans++;
//		cout<<x.ace<<endl;
		if(x.kind==1)q.push((Candy){f[x.id].y,2,x.id});
		else q.push((Candy){f[x.id].x,1,x.id});
	}
	while(!q.empty())q.pop();
	cont[t]=ans;
	return ans;
}
//long long ef(int l,int r){
//	while(l<=r){
//		int m1=(l+r)/3+l,m2=(2*(l+r)/3)+l;
//		long long a=solve(l,m),b=solve(m1,m),c=solve(m2,m),d=solve(r,m);
//		if(b>c)return solve(l,m2);
//		if(b<c)return solve(m1,r);
//		if(a==b&&b>c)return solve(l,m1);
//		if(b==c&&a<b&&c>d)return solve(m1,m2);
//		if(c==d&&b<c)return solve(m2,r);
//		if(a==b&&b==c)return (c>d)?solve(l,m2):solve(m2,r);
//		if(a==b&&c==d)return solve(m1,m2);
//		if(b==c&&b==d)return (a<b)?solve(m1,r):solve(l,m1);
//		if(a==b&&b==c&&c==d)return max(solve(l,m1),max(solve(m1,m2),solve(m2,r)));
//	}
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&f[i].x,&f[i].y);
		if(mn>f[i].x+f[i].y)mn=f[i].x+f[i].y;
	}
//	cout<<m<<" "<<mn<<endl;
	sort(f+1,f+n+1,cmp);
	for(int i=m/mn;i>=0;i--){
		ans=solve(i,m);
		if(s<=ans)s=ans;
		else break;
	}
//	int l=-1,r=m/mn+1,L1,R1,L2,R2,A1,A2;
//	long long pre,nex,ret;
//	while(l<=r){
//		int mid=(l+r)/2;
//		ans=solve(mid,m);
//		pre=solve(mid-1,m);
//		nex=solve(mid+1,m);
//		if(pre==ans){
//			if(solve(l,m)==ans)pre=ans-1;
//			L1=l;R1=mid-1;
//			while(L1<=R1){
//				int midd=(L1+R1)/2;
//				ret=solve(midd,m);
//				if(ret!=pre){
//					L1=midd+1;
//				}
//				else{
//					R1=midd-1;
//				}
//			}
//			pre=ret;
//		}
//		if(nex==ans){
//			if(solve(r,m)==ans)nex=ans-1;
//			L2=mid+1,R2=r;
//			while(L2<=R2){
//				int midd=(L2+R2)/2;
//				ret=solve(midd,m);
//				if(ret!=pre){
//					R2=midd-1;
//				}
//				else{
//					L2=midd+1;
//				}
//			}
//			nex=ret;
//		}
//		if(pre<ans&&ans>nex){
//			printf("%lld",ans-1);
//			break;
//		}
//		else if(pre<ans&&ans<nex){
//			l=L2;
//		}
//		else r=L1;
//	}
//	long long a=solve(l,m),b,c,d,e=solve(r,m);
//	while(l<=r){
//		b=solve((l+(l+r)/2)/2,m);
//		c=solve((l+r)/2,m);
//		d=solve(((l+r)/2+r)/2,m);
//		if(b>=c&&c>=d){
//			r=(l+r)/2;
//			e=c;
//			s=a;
//		}
//		else if(b<=c&&c>=d){
//			l=(l+(l+r)/2)/2;
//			r=((l+r)/2+r)/2;
//			a=b;
//			e=d;
//			s=a;
//		}
//		else if(b<=c&&c<=d){
//			l=(l+r)/2;
//			a=c;
//			s=a;
//		}
//	}
	printf("%lld",s-1);
//	printf("%lld",ef(0,m/mn));
}