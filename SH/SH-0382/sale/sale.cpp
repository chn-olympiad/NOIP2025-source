#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int c,t;
int n,m;
int a[N];
long long flag[N],mod=998244353;
long long pre[N],inv[N],anst;
long long quick_pow(long long a,long long b){
	long long cnt=1;
	while(b){
		if(b&1){
			cnt*=a;
			cnt%=mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return cnt;
}
long long C(long long a,long long b){
	return pre[a]*inv[b]%mod*inv[a-b]%mod;
}
bool cmp(int a,int b){
	return a>b;
}
int vis[N];
struct node{
	int aa,w,id;
}x[N];
bool cmp2(node a,node b){
	if(a.aa*b.w==a.w*b.aa)	return a.id<b.id;
	else 	return a.aa*b.w>a.w*b.aa;
}
bool cmp3(node a,node b){
	return a.aa>b.aa; 
}
int bb[N],cntt;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		anst=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		flag[0]=1;
		for(int i=1;i<=n;i++){
			flag[i]=flag[i-1]*2;
			flag[i]%=mod;
		}
		pre[0]=1;
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]*i;
			pre[i]%=mod;
		}
		for(int i=0;i<=n;i++){
			inv[i]=quick_pow(pre[i],mod-2);
		}
		a[n+1]=0;
		sort(a+1,a+n+2,cmp);
		/*for(int i=1;i<=n+1;i++){
			cout<<a[i]<<" ";
		}
		cout<<endl;*/
		/*for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					vis[j]=1;
					x[j].aa=a[j];
					x[j].w=1;
					x[j].id=j;
				}
				else{
					vis[j]=2;
					x[j].aa=a[j];
					x[j].w=2;
					x[j].id=j;
				}
			}
			sort(x+1,x+n+1,cmp2);
			int now=m,anss=0;
			for(int j=1;j<=n;j++){
				if(now>=x[j].w){
					now-=x[j].w;
					anss+=x[j].aa;
				}
			}
			if(m%2==0){
				int pre=0;
				sort(x+1,x+n+1,cmp3);
				cntt=0;
				for(int j=1;j<=n;j++){
					if(x[j].w==1){
						if(!pre)	pre=x[j].aa;
						else{
							bb[++cntt]=pre+x[j].aa;
							pre=0;
						}
					}
					else{
						bb[++cntt]=x[j].aa;
					}
				}
				if(pre)	bb[++cntt]=pre;
				sort(bb+1,bb+cntt+1);
				long long ans2=0;
				for(int j=cntt;j>=max(1,cntt-(m/2)+1);j--){
					ans2+=bb[j];
				}
				if(anss!=ans2){
					anstot++;
				}
			}
			else{
				int pre=0;
				sort(x+1,x+n+1,cmp3);
				cntt=0;
				long long ans2=0;
				for(int j=1;j<=n;j++){
					if(x[j].w==1){
						ans2+=x[j].aa;
						x[j].w=3;
						break;
					}
				}
				if(i==10)	cout<<ans2<<endl;
				for(int j=1;j<=n;j++){
					if(x[j].w==1){
						if(!pre)	pre=x[j].aa;
						else{
							bb[++cntt]=pre+x[j].aa;
							pre=0;
						}
					}
					else if(x[j].w==2){
						bb[++cntt]=x[j].aa;
					}
				}
				if(pre)	bb[++cntt]=pre;
				sort(bb+1,bb+cntt+1);
				for(int j=cntt;j>=max(1,cntt-(m/2)+1);j--){
					ans2+=bb[j];
				}
				if(anss!=ans2){
					anstot++;
					cout<<"##"<<" "<<i<<" "<<anss<<" "<<ans2<<endl;
					for(int j=1;j<=n;j++){
						cout<<vis[j]<<" ";
					}
					cout<<endl;
				}
			}
		}*/
		//cout<<anstot<<endl;
		//continue;
		sort(a+1,a+n+2,cmp); 
		for(int i=1;i<=n;i++){
			//cout<<"#"<<" "<<i<<endl;
			//cout<<anst<<endl;
			if(i<=1)	continue;
			int l=1,r=i-1,ans=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(a[mid]/2>=a[i]){
					ans=mid;
					l=mid+1;
				}
				else{
					r=mid-1;
				}
			}
			//cout<<"#@"<<" "<<ans<<endl;
			if(ans==i-1)	continue;
			long long nowans=1;
			int noww=i;
			for(int j=ans+1;j<=i-1;j++){
				//cout<<j<<" "<<anst<<endl;
				int now=m-2-(j-1);
				if(now<0)	continue;
				int tot=j-1+max(0,(i-1)-j);
				//cout<<j<<" "<<tot<<" "<<now<<endl;
				if(tot<now)	continue;
				nowans=C(tot,now);
				while(noww<=n+1 && a[noww]+a[i]>=a[j]){
					//cout<<"##"<<" "<<j<<" "<<noww<<endl;
					//cout<<a[i]<<" "<<a[j]<<" "<<a[noww]<<endl;
					noww++;
				}
				//cout<<j<<" "<<nowans<<endl;
				//cout<<"#"<<" "<<j<<" "<<noww<<endl;
				if(noww>n+1)	continue;
				if(noww==n+1){
					anst+=nowans;
					anst%=mod;
					continue;
				}
				nowans*=(flag[n-noww+1]);
				nowans%=mod;
				anst+=nowans;
				anst%=mod;
			}
			//cout<<anst<<endl;
		}
		anst=flag[n]-anst;
		anst%=mod;
		anst=(anst+mod)%mod;
		cout<<anst<<"\n";
	}
	return 0;
}
