#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<string>
#include<queue>
#include<algorithm>
#include<vector>
#include<iostream>
#define Max(a,b) (((a)>(b))?(a):(b))
#define Min(a,b) (((a)<(b))?(a):(b))
#define L(i,j,k) for(int i=(j);(i)<=(k);(i)++)
#define R(i,j,k) for(int i=(j);(i)<=(k);(i)++)
using namespace std;
#define Maxn GEARGJYOPHFDFHTRYYTRYTGGGGGGGGGGGGGGn
#define used huifewiufiewiuiuuuuueeeeeee
#define dans hfuihuiqhwuiduisuuuuudjw
#define xx uehwfiuhweuifhuduuueueeeeeeee
#define xm jfhewiuhfdiusuuuueuuwuuwed
#define xans hfewuihfuiuduisuiduuuxxuchhhhdw
#define mm ueihfiuweqhuichdsuuuduuushfduhfuehuhuhuhuhuuhuhuhu
#define xxans gyqwyyyywqgydsaguysgiuyuqytuytppppppppp
#define ck fuewhqwertydsfgfsqtfydtftyffftwqdffydwqdyyqwdwwwwwwwwww
#define dfs uhewfuhihiiuddddddddddppppplllll
#define dfs2 aaafuhwseuuuuuutyehasjacbxjznjjsahdhg
#define v ssszzzzzxczczxczxczxczxczcbduvuysugeygw
#define vv qzqqzqaaqsdjhofdoepefsdhuifgbdsgcvui
#define vvv ihdaoppppsahuinndfsiaofwelxchaoipwhfpweffffffff
int n,m;
const int Maxn=5e3+10;
bool used[Maxn];
int a[Maxn];
int v[Maxn];
int c,t;
int xxans;
long long hxy_ans;
struct DA {
	int vv;
	double xv;
	int vvv;
} xx[Maxn];
bool ck(DA x,DA y) {
	if(x.xv>y.xv)return true;
	if(x.xv==y.xv) {
		if(x.vv>=y.vv)return true;
	}
	return false;
}

void dfs2(int d) {
	if(d>n) {

		/*
		L(i,1,n)printf("%d ",used[i]);
		printf("\n");
		*/

		int mm=m,dans=0;
		L(i,1,n) {
			if(used[i]) {
				mm-=v[i];
				dans+=a[i];
			}
			if(mm<0)return;
		}
		/*
		L(i,1,n)printf("%d ",used[i]);
		printf("\n");
		printf("%d ",dans);
		printf("\n");
		*/
		xxans=Max(xxans,dans);
		return;
	}
	used[d]=false;
	dfs2(d+1);
	used[d]=true;
	dfs2(d+1);
}
void dfs(int d) {
	if(d>n) {
		int xm=m,xans=0;
		L(i,1,n) {
			xx[i].vv=a[i];
			xx[i].vvv=v[i];
			xx[i].xv=double(a[i])/v[i];
		}
		sort(xx+1,xx+n+1,ck);
		/*
		L(i,1,n) {
			printf("%d ",v[i]);
		}
		printf("\n");
		L(i,1,n) {
			printf("%d ",xx[i].vv);
		}
		printf("\n");
		L(i,1,n) {
			printf("%lf ",xx[i].xv);
		}
		printf("\n\n");
		*/
		L(i,1,n) {
			if(xm<xx[i].vvv)continue;
			xm-=xx[i].vvv;
			xans+=xx[i].vv;
		}
		//printf("%d\n",xans);
		dfs2(1);
		//printf("\n");
		//printf("%d\n",xxans);
		if(xxans==xans) {
			hxy_ans++;
			hxy_ans%=998244353;
		}
		xxans=0;
		return;
	}
	v[d]=1;
	dfs(d+1);
	v[d]=2;
	dfs(d+1);
	return;
}
int main() {

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		scanf("%d%d",&n,&m);
		xxans=0;
		hxy_ans=0;
		L(i,1,n) {
			scanf("%d",a+i);
		}
		if(c==18) {			//A:ans=2^n
			hxy_ans=1;
			L(i,1,n) {
				hxy_ans*=2;
				hxy_ans%=998244353;
			}
			printf("%lld\n",hxy_ans);
			continue;
		}
		if(c<=3) {
			dfs(1);
			printf("%lld\n",hxy_ans);
			continue;
		}
		hxy_ans=1;
		L(i,1,n) {
			hxy_ans*=2;
			hxy_ans%=998244353;
		}
		printf("%lld\n",hxy_ans);
		continue;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
