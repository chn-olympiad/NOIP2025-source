#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,q,a[N],L,R;
long long s[N];
#define ull unsigned long long
ull ans[N];
void ask(int l,int r,int ll,int rr,long long cnt,bool opt){
//	cout<<l<<' '<<r<<endl;
	long long maxn=-1e16,maxl,maxr;
if(opt){
	while(rr<l){
		rr++;
		cnt+=a[rr];
	}while(rr-ll+1>R){
		cnt-=a[ll];
		ll++;
	}
		if(cnt>=maxn){
			maxn=cnt,maxl=ll,maxr=rr;
		}
	while(rr<n){
		rr++;
		cnt+=a[rr];
		if(rr-ll+1>R){
			cnt-=a[ll];
			ll++;
			if(ll>r)break;
			if(cnt>=maxn){
				maxn=cnt,maxl=ll,maxr=rr;
			}
		}while(rr-ll+1>L&&a[ll]<0&&ll!=r){
			cnt-=a[ll];
			ll++;
			if(ll>r)break;
			if(cnt>=maxn){
				maxn=cnt,maxl=ll,maxr=rr;
			}
		}
		if(cnt>=maxn){
			maxn=cnt,maxl=ll,maxr=rr;
		}
	}
}else{
	while(ll>r){
		ll--;
		cnt+=a[ll];
	}while(rr-ll+1>R){
		cnt-=a[rr];
		rr--;
	}while(rr-ll+1>L&&a[rr]<0&&rr!=l){
			cnt-=a[rr];
			rr--;
			if(rr<l)break;
			if(cnt>=maxn){
				maxn=cnt,maxl=ll,maxr=rr;
			}
		}
		if(cnt>=maxn){
			maxn=cnt,maxl=ll,maxr=rr;
		}
	while(ll>1){
		ll--;
		cnt+=a[ll];
		if(rr-ll+1>R){
			cnt-=a[rr];
			rr--;
			if(rr<l)break;
			if(cnt>=maxn){
				maxn=cnt,maxl=ll,maxr=rr;
			}
		}while(rr-ll+1>L&&a[rr]<0&&rr!=l){
			cnt-=a[rr];
			rr--;
			if(rr<l)break;
			if(cnt>=maxn){
				maxn=cnt,maxl=ll,maxr=rr;
			}
		}
		if(cnt>=maxn){
			maxn=cnt,maxl=ll,maxr=rr;
		}
	}
}
	for(int i=maxl;i<=maxr;i++)
		ans[i]=max(ans[i],(ull)maxn);
//cout<<maxl<<' '<<maxr<<' '<<maxn<<endl;
	if(maxl>l)ask(l,maxl-1,maxl,maxr,maxn,0);
	if(maxr<r)ask(maxr+1,r,maxl,maxr,maxn,1);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i],ans[i]=-1e16;
	cin>>q;
	while(q--){
		cin>>L>>R;
		long long cnt=0;
		for(int i=1;i<=L;i++)
			cnt+=a[i];
		ask(1,n,1,L,cnt,1);
		ull anss=0;
		for(ull i=1;i<=n;i++)
			anss^=(i)*(ans[i]),
//			cout<<ans[i]<<' ',
			ans[i]=-1e16;
		cout<<anss<<endl;
	}
	 
	return 0;
}
