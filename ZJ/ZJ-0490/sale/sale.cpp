#include <bits/stdc++.h>
using namespace std;

const int maxn=5005;

const int p=998244353;

int n,m;

struct node{
	long long num,yuan;
	long long w;
};

node a[maxn];
long long b[maxn];

int c,t;

bool check(node a,node b){
	if(a.num == b.num) return a.yuan > b.yuan;
	return a.num > b.num;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		bool flag=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
			if(i>1 && b[i] != b[i-1]) flag=0;
		}
		if(flag){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2) % p;
			}
			printf("%d\n",ans);
			continue;
		}
		long long k;
		int l,cnt=0;
		double maxx=0;
		for(int i=0;i+1<1<<n;i++){
			k=i;
			for(int j=1;j<=n;j++){
				a[j].yuan=b[j];
				l=k%2;
				k/=2;
				if(l==0){
					a[j].num=a[j].yuan *2;
					a[j].w=1;
				}else{
					a[j].num=a[j].yuan ;
					a[j].w=2;
				}
			}
//			for(int j=1;j<=n;j++){
//				cout<<a[j].w<<" ";
//			}
			long long ans=0,mm=m;
			sort(a+1,a+1+n,check);
//			for(int j=1;j<=n;j++){
//				cout<<a[j].w<<" ";
//			}
//			cout<<endl;
			int sss=-1;
			for(int j=1;j<=n;j++){
				if(a[j].w == 1) sss=j;
				if(mm >= a[j].w){
					mm-=a[j].w;
				}else{
					if(a[j].w == 2 && mm==1 && m!=1){
						if(sss==-1) continue;
						long long num=0;
						for(int r=j+1;r<=n;r++){
							if(a[r].w == 1){
								num=a[r].yuan;
								break;
							} 
						}
						if(a[sss].yuan + num < a[j].yuan){
//							cout<<"aaa ";
//							for(int j=1;j<=n;j++){
//								cout<<a[j].w<<" ";
//							}
//							
//							for(int j=1;j<=n;j++){
//								cout<<a[j].yuan<<" ";
//							}
//							cout<<endl;
							cnt++;
							break;
						}	
					}
				}
//				
//				if(mm == 2 && a[j].w == 1 && j<n && a[j+1].w == 2){
//					cout<<"ccc ";
//					if(j+1 == n && a[j].yuan < a[j+1].yuan){
//						cnt++;
//						cout<<"bb ";
//						for(int s=1;s<=n;s++){
//							cout<<a[s].w<<" ";
//						}
//						cout<<endl;
//						break;
//					}else if(j+1<n){
//						long long num=0;;
//						for(int r=j+1;r<=n;r++){
//							if(a[r].w == 1){
//								num=a[r].yuan;
//								break;
//							} 
//						}
//						cout<<a[j].yuan<<" "<<num<<endl;
//						if(a[j].yuan + num < a[j+1].yuan) {
//							cnt++;
//							cout<<"aa ";
//							for(int s=1;s<=n;s++){
//								cout<<a[s].w<<" ";
//							}
//							cout<<endl;
//							break;
//						}
//					}
//				}
//				if(mm >= a[j].w){
//					mm-=a[j].w;
//				}
			}
		}
		printf("%d\n",(1<<n)-cnt);
	}
	return 0;
}
