#include<iostream>
#include<algorithm>
using namespace std;
int c,t;
int n,m,lm;
int a[5010],w[5010];
struct tang{
	float jiabi;
	int wn;
	long long an;
};
bool cmp(tang a,tang b){
	if(a.jiabi==b.jiabi) return a.an>b.an;
	return a.jiabi>b.jiabi;
}
bool cmp2(tang a,tang b){
	return a.an>b.an;
}
bool cmp3(tang a,tang b){
	return a.an>b.an;
}
tang list[5010];
long long beibao[20][100];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5){
		while(t--){
			long long ans1,ans2,anst=0;
			cin>>n>>m;
			lm=m;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}	
			for(int kk=0;kk<(1<<n);++kk){
				ans1=ans2=0;
				int tmp=kk;
				for(int i=1;i<=n;++i){
					if(tmp&1) w[i]=2;
					else w[i]=1;
					tmp=tmp>>1;
					list[i].wn=w[i];
					list[i].jiabi=(float)(a[i])/(float)(w[i]);
					list[i].an=a[i];
				}
				sort(list+1,list+1+n,cmp);
				m=lm;
				for(int i=1;i<=n;++i){
					if(m>=list[i].wn){
						m-=list[i].wn;
						ans1+=list[i].an;
					}
				}
				sort(list+1,list+1+n,cmp2);
				m=lm;
				for(int i=1;i<=n;++i){
					for(int j=0;j<=m;++j)beibao[i][j]=0;
				}
				for(int i=1;i<=n;++i){
					for(int j=m;j>=0;--j){
						if(list[i].wn+j<=m)beibao[i][j]=max(beibao[i-1][j],beibao[i-1][j+list[i].wn]+list[i].an);
						else beibao[i][j]=beibao[i-1][j];
						ans2=max(ans2,beibao[i][j]);
					}
				}
				if(ans1==ans2){
					++anst;
					if(anst==998244353) anst=0;
				}
				//cout<<ans1<<' '<<ans2<<endl;
			}
			cout<<anst<<endl;
		}
	}
	else{
		while(t--){
			long long ans1,ans2,anst=0;
			cin>>n>>m;
			lm=m;
			for(int i=1;i<=n;++i){
				cin>>a[i];
				list[i].an=a[i];
				list[i].wn=i;
			}	
			sort(list+1,list+1+n,cmp3);
			for(int i=1;i<n;++i){
				if(list[1].an/2<list[i].an || (list[1].an/2==list[i].an && list[1].wn>list[i].wn && list[1].wn>list[i+1].wn)) {
				long long tmp=1;
				for(int j=1;j<=n-i-1;++j){
					tmp=tmp*2;
					tmp=tmp%998244353;
				}
				anst+=tmp;
				anst=anst%998244353;
				}
			}
			long long tmp=1;
			for(int i=1;i<=n;++i){
				if(list[1].an/2>list[i].an || (list[1].an/2==list[i].an && list[1].wn>list[i].wn)) {
					tmp=tmp*2;
					tmp=tmp%998244353;
				}

			}			
			anst+=tmp;anst=anst%998244353;
			cout<<anst<<endl;
	}
	}
	return 0;
}
