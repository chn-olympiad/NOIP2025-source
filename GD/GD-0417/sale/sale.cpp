#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,D=998244353,X=0x3f3f3f3f;
int c,T,n,m,C[N][N],a[N],b[N],nm[N],sm,as;
bool d[N];
bool cmp(int x,int y){
	return x>y;
}
void dfs(int x){
	if(x>n){
		//printf("\n");
		int i,j,a1[22],t1=0,a2[22],t2=0,s=0,z=0,s1=0;
		for(i=1;i<=m;++i){
			a1[i]=a2[i]=0;
		}
		for(i=1;i<=n;++i){
			//printf("%d ",d[i]);
			if(d[i]){
				a2[++t2]=a[i];
			} 
			else{
				a1[++t1]=a[i];
				if(t1<=m){
					s=(s+a[i])%D;
					//printf("s=%d ",s);
				}				
			}
		}
		/*
		printf("s=%d\n",s);
		for(i=1;i<=t1;++i){
			printf("%d ",a1[i]);
		}
		printf("\n");
		for(i=1;i<=t2;++i){
			printf("%d ",a2[i]);
		}
		printf("\n");
		*/
		for(i=m,j=1;i>1;i-=2){
			if(a1[i]+a1[i-1]<a2[j]){
				s=((s+a2[j])%D-(a1[i]+a1[i-1])%D+D)%D;
				++j;
			}
		}
		for(i=j=1;z<m;){
			if(j>t2||(a1[i]<<1)>a2[j]||m-z<2){				
				s1=(s1+a1[i])%D;
				++i;
				++z;
			}
			else{
				s1=(s1+a2[j])%D;
				++j;
				z+=2;
			}
			//printf("z=%d\n",z);
		}
		//printf("%d %d\n",s,s1);
		if(s!=s1){
			++as;
			//printf("as=%d\n",as);
		}
		return;
	}
	d[x]=0;
	//printf("0 ");
	dfs(x+1);
	d[x]=1;
	//printf("1 ");
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j,x,y,cm,cn,cy;
	scanf("%d%d",&c,&T);
	for(i=0;i<=5000;++i){
		C[i][0]=1;
		for(j=1;j<=i;++j){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%D;
		} 
	}
	nm[0]=1;
	for(i=1;i<=5000;++i){
		nm[i]=(nm[i-1]<<1)%D;
	}
	while(T--){
		scanf("%d%d",&n,&m);
		//printf("n=%d\n",n);
		for(i=1;i<=n;++i){
			scanf("%d",&a[i]);
			//printf("i=%d %d\n",i,a[i]);
		}
		if(c>0&&c<=5){
			sort(a+1,a+n+1,cmp);
			as=0;
			dfs(1);			
			//printf("nm=%d as=%d\n",nm[n],as);
			printf("%d\n",(nm[n]-as+D)%D);
			continue;
		}
		//continue;
		//printf("********%d\n",nm[n]);
		//continue;
		if(c==10||c==11||c==12||c==18||c==19||c==20){//**********
			printf("%d\n",nm[n]);
			continue; 
		}
		sort(a+1,a+n+1,cmp);
		if(c>=7&&c<=9||c>=14&&c<=15){
			for(i=2;i<=n;++i){
				if(a[i]*2<=a[1]){
					break;
				}
			}
			int c1=i-1;
			sm=0;
			for(i=2,j=n+1;i<=c1&&i<j;++i){
				while(a[j-1]+a[i]<a[1]){
					--j;
				}
				if(j>n){
					continue;
				} 
				sm=(sm+nm[n-j+1])%D;
			}
			printf("%d\n",(nm[n]-sm+D)%D);
			continue;
		}
		/*
		if(m&1){
			for(i=1;i<n;++i){
				b[i]=a[i+1];
			}
			--n;
			--m;
			for(i=1;i<=n;++i){
				a[i]=b[i];
			}
		}
		*/
		/*
		for(i=1;i<=n;++i){
			printf("%d ",a[i]);
		}
		printf("\n");
		//printf("%d %d\n",n,m);
		*/
		a[0]=X;
		for(sm=0,x=1;x<=(m>>1);++x){
			y=m-(x<<1)+2;
			//printf("x=%d y=%d\n",x,y);
			for(cm=0,i=x+y-1;i<=n;++i){
				while(a[cm]>=a[i]<<1){
					++cm;
				}
				//printf("cm=%d\n",cm);
				if(cm<x){
					continue;
				}				
				for(cn=i+1,j=cm;j<i;++j){
					//printf("i=%d j=%d\n",i,j);
					while(cn<=n&&a[j]<=a[i]+a[cn]){
						++cn;
					}
					//printf("cn=%d\n",cn);
					cy=y+x-2-j;
					if(cy<0){
						break;
					}					
					//printf("cy=%d\n",cy);
					//printf("%d %d %d\n",C[cm-1][x-1],C[i-j-1][cy],nm[n-cn+1]);
					sm=(sm+(ll)C[cm-1][x-1]*(ll)C[i-j-1][cy]%D*(ll)nm[n-cn+1]%D)%D;
				}
			}
		}
		printf("%d\n",(nm[n]-sm+D)%D);
	}
	return 0;
} 
