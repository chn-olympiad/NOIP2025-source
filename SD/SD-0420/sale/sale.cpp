#include <cstdio>
#include <vector>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long int int64;

const int N=5010,MOD=998244353;
int C,T,n,m,a[N];

void solveCrack();
void solveA();

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++){
			scanf("%d",a+i);
		}
		switch(C){
			case 0:case 1:case 2:case 3:case 4:case 5:
				solveCrack();
				break;
			case 18:
				solveA();
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//===========================
//
// solveA
//
//===========================

void solveA(){
	int64 delta=n-m;
	if(delta<0)
		delta=0;
	int64 ans=1;
	while(delta--){
		ans*=2;
		if(ans>=MOD)
			ans%=MOD;
	}
	printf("%lld\n",ans);
}


//===========================
//
// solveCrack
//
//===========================
class scc{
public:
	scc(){a=b=c=0;}
	scc(int ori,bool now,int code){a=ori,b=now,c=code;}
	int rate()const{return b==false?a+a:a;}
	bool operator<(const scc &tar)const{
		if(rate()!=tar.rate())
			return rate()>tar.rate();
		else if(a!=tar.a)
			return a>tar.a;
		else
			return c<tar.c;
	}
	int a,c;
	bool b;
};

vector<bool> scv;//true:2 false:1
vector<scc> ca;
int sccnt;
int64 scdp(){
	int64 *f=new int64[m+1];
	memset(f,0,sizeof(int64)*(m+1));
	for(int i=0;i<n;i++){
		int cost=ca[i].b?2:1,value=ca[i].a;
		for(int j=m;j>=cost;j--)
			f[j]=max(f[j],f[j-cost]+value);
	}
	int64 ans=f[m];
	delete[] f;
	return ans;
}
int64 scjudge(){
	sort(ca.begin(),ca.end());
	int left=m;
	int64 cnt=0;
	for(int i=0;i<n && left;i++){
		//fprintf(stderr,"checking out (%d,%d,%d)\n",ca[i].a,ca[i].b?2:1,ca[i].c);
		if(left>=(ca[i].b?2:1)){
			left-=ca[i].b?2:1,cnt+=ca[i].a;
		//	fprintf(stderr,"buy, %d money left\n",left);
		}
	}
	return cnt;
}
void scdfs(int pos=0){
	if(pos==n){
		ca.clear();
		//fprintf(stderr,"trying ");
		for(int i=0;i<n;i++){
			ca.push_back(scc(a[i],scv[i],i));
			//fprintf(stderr,"%d ",scv[i]?2:1);
		}
		//fprintf(stderr,"\n");
		if(scdp()==scjudge()){
			sccnt++;
			if(sccnt>=MOD)
				sccnt%=MOD;
		//	fprintf(stderr,"ok\n");
		}
		//else
		//	fprintf(stderr,"scdp=%d scjudge=%d\n",scdp(),scjudge());
		return;
	}
	scv.push_back(false);
	scdfs(pos+1);
	scv[scv.size()-1]=true;
	scdfs(pos+1);
	scv.pop_back();
}

void solveCrack(){
	sccnt=0;
	scdfs();
	printf("%d\n",sccnt%MOD);
}
