#include<bits/stdc++.h>
using namespace std;
typedef long long LL;

struct A{int w,op,i;}b[400010];

int n;LL m;
int a[200010][2];

bool cmp(A x,A y){if(x.w==y.w) return x.op<y.op;return x.w<y.w;}

bool check(int x,int y){
	if(b[x].i==b[y].i){
		if(a[b[x].i][0]>a[b[x].i][1]){
			if(m+b[y].w/2>=b[x].w) return 1;
			return 0;
		}else{
			if(b[y].w==a[b[x].i][0]*2){
				return 0;
			}else{
				if(m+b[y].w/2>=b[x].w) return 1;
				return 0;
			}
		}
	}
	if(m+b[y].w/2>=b[x].w) return 1;
	return 0;
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(a[i][0]<=a[i][1]){
			cnt++,b[cnt]=(A){a[i][0]*2,1,i};
			cnt++,b[cnt]=(A){a[i][0]+a[i][1],2,i};
			cnt++,b[cnt]=(A){a[i][1]*2,1,i};
		}
		else{
			cnt++,b[cnt]=(A){a[i][0]+a[i][1],2,i};
			cnt++,b[cnt]=(A){a[i][0]*2,1,i};
		}
	}
	sort(b+1,b+cnt+1,cmp);
	LL ans=0,mx1=0,mx2=0;
	for(int i=1;i<=cnt;i++){
		if(b[i].op==1){
			if(m>=b[i].w/2){
				ans++,m-=b[i].w/2,b[i].op=0;//,cout<<b[i].w/2<<" done\n";
				mx2=mx1,mx1=i;
			}
		}else{
			//if(m/b[i].w) cout<<"here"<<(m/b[i].w)*2<<" "<<b[i].w<<"\n";
			ans+=(m/b[i].w)*2,m%=b[i].w;
		}
	}
	//cout<<m<<"\n";
	for(int i=1;i<=cnt;i++){
		if(b[i].op==2){
			if(check(i,mx1)){cout<<ans+1<<"\n";return 0;}
			if(check(i,mx2)){cout<<ans+1<<"\n";return 0;}
		}
	}
	cout<<ans<<"\n";
	return 0;
}
