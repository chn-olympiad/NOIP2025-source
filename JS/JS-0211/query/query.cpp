#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long a[N];
#define lowbit(x) (x)&(-x)
long long tree[2*N];
void update(int x,long long d){
     while(x<=N){
	     tree[x]+=d;
	     x+=lowbit(x);
	 }
}
long long sum(int x){
     long long tot=0;
     while(x>0){
	     tot+=tree[x];
	     x-=lowbit(x);
	 }
	 return tot;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    int n;
    cin>>n;
    memset(tree,0,sizeof(tree));
    for(int i=1;i<=n;i++){
	    cin>>a[i];
	    update(i,a[i]);
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		long long ans=-INT_MAX;
		for(int j=L;j<=R;j++){
			for(int k=1-j+1;k<=1;k++){
				if(k<1)continue;
				long long cnt=sum(k+j-1)-sum(k-1);
				ans=max(ans,cnt);
				//cout<<k<<' '<<k+j-1<<' '<<cnt<<'\n';
			}
		}
		//cout<<ans<<'\n';
		for(int i=2;i<=n;i++){
			long long maxn=-INT_MAX;
		    for(int j=L;j<=R;j++){
			    for(int k=i-j+1;k<=i;k++){
					if(k<1)continue;
				    long long cnt=sum(k+j-1)-sum(k-1);
				    maxn=max(maxn,cnt);
				    //cout<<k<<' '<<k+j-1<<' '<<cnt<<'\n';
				}
			}
			//cout<<maxn<<'\n';
			ans=ans xor (i*maxn);
		}
		if(ans>=0)cout<<ans<<'\n';
		else{
			unsigned long long P=18446744073709551616;
		    cout<<P+ans<<'\n';
		}
	}
	return 0;
}
