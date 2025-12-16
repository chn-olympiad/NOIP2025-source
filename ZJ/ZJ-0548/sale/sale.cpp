#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5010],check[10010],num[5010][3],ans,yueshu=998244353,shun1[5010],shun2[5010];
double yu;
struct sh{
	long long s1,s2,s4;
	double s3;
}shun[10010];
bool cmp(sh num1,sh num2){
	if(num1.s3!=num2.s3){
		return num1.s3<num2.s3;
	}else if(num1.s2!=num2.s2){
		return num1.s2<num2.s2;
	}else{
		return num1.s1<num2.s1;
	}
}
long long dfs2(long long xia,long long yxia){
	if(xia<1){
		long long jia1=0,jia2=0,numjia1=0,numjia2=0,xia2=yxia;
		while(numjia1!=2||numjia2!=1){
			if(yxia<1){
				break;
			}
			if(check[yxia]==1){
				yxia--;
				continue;
			}
			if(shun[yxia].s2==shun[yxia].s3){
				if(numjia1==2){
					yxia--;
					continue;
				}
				jia1+=shun[yxia].s2;
				numjia1++;
			}else{
				if(numjia2==1){
					yxia--;
					continue;
				}
				jia2+=shun[yxia].s2;
				numjia2++;
			}
			yxia--;
		}
		while(check[xia2]==1){
			xia2--;
		}
		if(shun[xia2].s2==shun[xia2].s3){
			if(jia1>=jia2){
				ans++;
				ans%=yueshu;
			}
		}else{
			if(jia1<=jia2){
				ans++;
				ans%=yueshu;
			}
		}
		return 0;
	}
	if(shun[xia].s2==shun[xia].s3){
		check[xia]=1;
		check[num[shun[xia].s1][2]]=0;
		dfs2(xia-1,yxia);
		check[xia]=0;
		check[num[shun[xia].s1][2]]=1;
		dfs2(xia-1,yxia);
		check[num[shun[xia].s1][2]]=0;
	}else{
		dfs2(xia-1,yxia);
	}
	return 0;
}
long long dfs3(long long xia,long long yxia){
	if(xia==0){
		long long jia1=0,jia2=0,numjia1=0,numjia2=0,xia2=yxia,check1=0;
		while(numjia1!=3||numjia2!=1){
			if(yxia<1){
				break;
			}
			if(numjia2==1&&check1==1){
				break;
			}
			if(check[yxia]==1){
				yxia--;
				continue;
			}
			if(shun[yxia].s2==shun[yxia].s3){
				if(shun[yxia].s4==1){
					check1=1;
				}
				if(numjia1==3){
					yxia--;
					continue;
				}
				jia1+=shun[yxia].s2;
				numjia1++;
			}else{
				if(numjia2==1){
					yxia--;
					continue;
				}
				jia2+=shun[yxia].s2;
				numjia2++;
			}
			yxia--;
		}
		while(check[xia2]==1){
			xia2--;
		}
		if(shun[xia2].s2==shun[xia2].s3){
			if(jia1>=jia2){
				ans++;
				ans%=yueshu;
			}
		}else{
			if(jia1<=jia2){
				ans++;
				ans%=yueshu;
			}
		}
		return 0;
	}
	if(shun[xia].s2==shun[xia].s3){
		check[xia]=1;
		dfs3(xia-1,yxia);
		check[xia]=0;
		check[num[shun[xia].s1][2]]=1;
		dfs3(xia-1,yxia);
		check[num[shun[xia].s1][2]]=0;
	}else{
		dfs3(xia-1,yxia);
	}
	return 0;
}
long long dfs(long long xia,long long yue){
	if(xia<1){
		ans++;
		ans%=yueshu;
		return 0;
	}
	if(check[xia]!=1){
		if(shun[xia].s4<=1){
			if(shun[xia].s2!=shun[xia].s3){
				ans++;
				ans%=yueshu;
				return 0;
			}
			if(yue%2==0&&shun[xia-1].s4*2>=yu){
				long long last=yu/2;
				if(shun[xia].s2>=shun[xia-last].s2){
					ans++;
					ans%=yueshu;
				}
			}else{
				ans++;
				ans%=yueshu;
			}
			return 0;
		}
		if(yu==2){
			dfs2(xia,xia);
			return 0;
		}
		if(yu==3){
			dfs3(xia,xia);
			return 0;
		}
	}
	if(shun[xia].s2==shun[xia].s3){
		check[xia]=1;
		dfs(xia-1,yue);
		check[xia]=0;
		check[num[shun[xia].s1][2]]=1;
		if(yue>=1){
			yue-=1;
		}
		dfs(xia-1,yue);
	}else{
		if(check[xia]==0&&yue>=2){
			yue-=2;
		}
		dfs(xia-1,yue);
	}
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		for(long long j=1;j<=2*n;j++){
			check[j]=0;
		}
		for(long long j=1;j<=n;j++){
			num[j][1]=num[j][2]=0;
			shun1[j]=shun2[j]=0;
		}
		ans=0;
		cin>>n>>m;
		yu=m;
		for(long long j=1;j<=n;j++){
			cin>>a[j];
		}
		for(long long j=1;j<=n;j++){
			shun[j].s1=j;
			shun[j].s2=a[j];
			shun[j].s3=a[j];
		}
		for(long long j=1;j<=n;j++){
			shun[j+n].s1=j;
			shun[j+n].s2=a[j];
			shun[j+n].s3=a[j]/1.0/2;
		}
		sort(shun+1,shun+1+2*n,cmp);
		long long t1=0,t2=0;
		for(long long j=1;j<=2*n;j++){
			if(shun[j].s2==shun[j].s3){
				t1++;
				shun[j].s4=t1;
				shun1[t1]=j;
			}else{
				t2++;
				shun[j].s4=t2;
				shun2[t2]=j;
			}
		}
		for(long long j=1;j<=2*n;j++){
			if(shun[j].s2==shun[j].s3){
				num[shun[j].s1][1]=j;
			}else{
				num[shun[j].s1][2]=j;
			}
		}
		dfs(2*n,yu);
		cout<<ans<<endl;
	}
	return 0;
}

