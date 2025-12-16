#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,t,n,m,a[5005],ans,aa[5005],fir[5005],las[5005],l,r,mid,ss[1005],qq[5005],ww[5005],qnt,wnt,nq,nw,mm,nans,nans2;
struct node{
	int ind,yuan,xj;
	double xjb;
}noww[5005];
bool bl[5005];
int fp(int ds,int zs){
	if(zs==0){
		return 1;
	}
	int ret=1,x=ds;
	while(zs>0){
		if(zs&1){
			ret*=x;
			ret%=mod;
		}
		x*=x;
		x%=mod;
		zs/=2;
	}
	return ret;
}
int qwert(int xx){
	for(int i=1;i<=1000;i++){
		ss[i]=0;
	}
	int ret=1,h=xx-fir[xx]+1,hh=las[xx]-fir[xx]+1;
//	cout<<h<<' '<<hh<<' '<<xx<<endl;
	for(int i=hh;i>=hh-h+1;i--){
		int sdhuf=i;
		for(int j=2;j<=sdhuf;j++){
			while(sdhuf%j==0){
				sdhuf/=j;
				ss[j]++;
			}
		}
	}
	for(int i=2;i<=h;i++){
		int sdhuf=i;
		for(int j=2;j<=sdhuf;j++){
			while(sdhuf%j==0){
				sdhuf/=j;
				ss[j]--;
			}
		}
	}
	for(int i=2;i<=1000;i++){
		ret*=fp(i,ss[i]);
		ret%=mod;
	}
	return ret;
}
bool cmp(int xx,int yy){
	return xx>yy;
}
bool cmp2(node xx,node yy){
	if(xx.xjb!=yy.xjb){
		return xx.xjb>yy.xjb;
	}
	if(xx.yuan!=yy.yuan){
		return xx.yuan >yy.yuan ;
	}
	return xx.ind <yy.ind ;
}
void dfs(int dep){
	if(dep==n+1){
		nans=0;
		qnt=0;
		wnt=0;
		for(int i=1;i<=n;i++){
	//		cout<<bl[i]<<' ';
			noww[i].xjb=(double)a[i]/((double)bl[i]+(double)1);
			noww[i].yuan=a[i];
			noww[i].ind=i;
			noww[i].xj=(int)bl[i]+1;
			if(bl[i]){
				wnt++;
				ww[wnt]=a[i];
			}
			else{
				qnt++;
				qq[qnt]=a[i];
			}
		}
	//	cout<<endl;
		sort(qq+1,qq+1+qnt,cmp);
		sort(ww+1,ww+1+wnt,cmp);
		nq=1;
		nw=1;
		mm=m;
	//	cout<<qnt<<' '<<wnt<<' '<<m<<endl;
		while(m>0){
		//	cout<<nq<<' '<<nw<<endl;
			if(m==1){
				if(nq>qnt+1){
					break;
				}
				if(nq==qnt+1){
					if(qq[nq-1]<ww[nw]){
						nans-=qq[nq-1];
						nans+=ww[nw];
						m--;
					}
				}
				else if(nq==1){
					nans+=qq[nq];
					m--;
				}
				else if(qq[nq-1]+qq[nq]<ww[nw]&&nw<=wnt){
					nans-=qq[nq-1];
					nans+=ww[nw];
					m--;
				}
				else{
					nans+=qq[nq];
					m--;
				}
			}
			else{
				if(nq+1>qnt&&nw>wnt){
					if(nq==qnt){
						nans+=qq[nq];
					}
					break;
				}
				if(nq+1>qnt){
					if(nq==qnt&&m<=2){
						if(qq[nq]>ww[nw]){
							m--;
							nans+=qq[nq];
							break;
						}
					}
					m-=2;
					nans+=ww[nw];
					nw++;
				}
				else if(nw>wnt){
					m-=2;
					nans+=qq[nq]+qq[nq+1];
					nq+=2; 
				}
				else if(qq[nq]+qq[nq+1]>ww[nw]){
					nans+=qq[nq]+qq[nq+1];
					nq+=2;
					m-=2;
				}
				else{
					nans+=ww[nw];
					nw++;
					m-=2;
				}
			}
		} 
		//cout<<nans<<endl;
		nans2=0;
		sort(noww+1,noww+1+n,cmp2);
		m=mm;
		for(int i=1;i<=n;i++){
			if(m==0){
				break;
			}
			if(m>=noww[i].xj){
				m-=noww[i].xj;
				nans2+=noww[i].yuan;
			}
		}
		if(nans2==nans){
			ans++;
		}
		m=mm;
		return;
	}
	bl[dep]=false;
	dfs(dep+1);
	bl[dep]=true;
	dfs(dep+1);
	bl[dep]=false;
	return;
}
signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		c=1;
		for(int i=1;i<=1000;i++){
			ss[i]=0;
		}
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
		}
		if(c==18){
			cout<<fp(2,n)<<endl;
			continue;
		}
		if(c==10||c==11||c==12||c==19||c==20){
			ans=fp(2,n-1);
			sort(aa+1,aa+1+n,cmp);
			for(int i=1;i<=n;i++){
				l=1;
				r=n;
				while(l<r){
					//cout<<l<<' '<<r<<endl;
					mid=(l+r)/2;
					if(mid==l){
						mid++;
					}
					if(aa[mid]>aa[i]){
						l=mid;
					}
					else if(aa[mid]<aa[i]){
						r=mid-1;
					}
					else{
						l=mid;
					}
				}
			//	cout<<l<<' '<<r<<endl;
				mid=(l+r)/2;
				las[i]=mid;
				l=1;
				r=n;
				while(l<r){
					mid=(l+r)/2;
					if(aa[mid]>aa[i]){
						l=mid+1;
					}
					else if(aa[mid]<aa[i]){
						r=mid;
					}
					else{
						r=mid;
					}
				}
				mid=(l+r)/2;
				fir[i]=mid;
			}
			if(m&1){
				for(int i=0;i<=n;i+=2){
					ans+=qwert(i);
				}
			}
			else{
				for(int i=1;i<=n;i+=2){
					ans+=qwert(i);
				}
			}
			cout<<ans<<endl;
			continue;
		}
		if(c==1||c==2||c==3||c==4||c==5){
			ans=0;
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
	}
}
