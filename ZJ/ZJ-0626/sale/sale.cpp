#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,P=998244353;
int c,t,n,m,cnt;
int w[N],f[N*4],a1[N];
struct node{
	int w;
	int num;
	int idx;
}a[N*2];
bool cmp(node x,node y){
	if(x.w!=y.w)return x.w>y.w;
	else{
		if(x.num!=y.num)return x.num>y.num;
		else return x.idx<y.idx;
	}
}
void solve(int T){
	memset(f,0,sizeof(f));
	int len=0,tlen=0;
	while(T){
		len++;
		w[len]=(T%2+1);
		T/=2;
	}
	int ans_1=-1e18;
	for(int i=1;i<=2*n;i++){
		if(w[a[i].idx]==a[i].w/a[i].num){
			a1[++tlen]=a[i].num;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[i]=max(f[j],f[j-w[i]]+a1[i]);
			ans_1=max(ans_1,f[i]);
		}
	}
//	cout<<ans_1<<" ";
	int ans_2=0,tss=m;
	for(int i=1;i<=2*n;i++){
		if(w[a[i].idx]==a[i].w/a[i].num){
			if(tss>=w[a[i].idx])tss-=w[a[i].idx],ans_2+=a[i].num;
		}
	}
//	cout<<ans_2<<"\n";
	if(ans_1==ans_2){
		cnt++;
		cnt%=P;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		bool f=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].num;
			a[i].idx=i;
			a[i].w=a[i].num*2;//w=1
			
			a[i+n].w=a[i].num;//w=2
			a[i+n].idx=i;
			a[i+n].num=a[i].num;
		}
		sort(a+1,a+1+2*n,cmp);
		if(c==18){
			int ans=(1LL<<n);
			ans%=P;
			cout<<ans<<"\n";
		}
		else if(c==7||c==8||c==9){
			int ans=(1LL<<n);
			ans%=P;
			for(int i=1;i<=2*n;i++){
				int t1=a[i].idx;
				for(int j=i+1;j<=2*n;j++){
					int t2=a[j].idx;
					for(int k=j+1;k<=2*n;k++){
						int t3=a[k].idx;
						if(t1==t2||t1==t3||t2==t3)continue;
						else{
							if(a[i].w/a[i].num==1&&a[j].w/a[j].num==2&&a[k].w/a[k].num==1){
								if(a[i].num+a[k].num<a[j].num){
									ans--;
								}
							}
							else if(a[i].w/a[i].num==1&&a[j].w/a[j].num==2&&a[k].w/a[k].num==2){
								if(a[i].num<a[j].num){
									ans--;
								}
							}
						}
					}
				}
			}
			cout<<ans<<"\n";
		}
		else if(c==1||c==2||c==3){
			int TS=(1LL<<n);
			for(int i=0;i<TS;i++){
				solve(i);
			}
			cout<<cnt<<"\n";
		}
	}
	return 0;
}

