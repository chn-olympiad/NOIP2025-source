#include<bits/stdc++.h>

const int MAXN=2e5+7;
const long long P=998244353;

long long jc[5005];
void initjc() {
	jc[0]=1;
	for(int i=1; i<=5000; i++) {
		jc[i]=i*jc[i-1]%P;
	}
	return;
}
long long cs(int m,int n) {
	return jc[m]/(jc[n]*jc[m-n]);
}


long long fastpow(int n) {
	long long res=1;
	long long x=2;
	for(int _=n; _>0; _>>=1) {
		if(_&1==1) {
			res*=x;
		}
		res%=P;
		x*=x;
		x%=P;

	}
	return res;
}

struct candys {
	long long cost;//double cost，等于其性价比*2,对后续判断无影响
	int id;
	int type;
	operator<(const candys &c) {
		return c.cost<this->cost;//按性价比最高排序
	}
} b[MAXN];

int another[MAXN];
struct pair {
	int first;
	int second;
};
pair point[MAXN];
pair wall[MAXN];//障碍位置
int seen[MAXN];
int back[MAXN];//性价比过低以至于根本见不到的fw糖果的数量，连变换价格都不配引起注意

int localseen[MAXN];

int hardcost[MAXN];//硬性消耗(迫真)
int use[MAXN];//可用

int b2[MAXN];

using namespace std;
int main() {


	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	initjc();




	int c,t;
	cin>>c>>t;


	while(t--) {

		int n,m;
		cin>>n>>m;

		for(int i=0; i<n; i++) {
			long long a;
			cin>>a;
			b[i*2]= {a*2,i,1};
			b[i*2+1]= {a,i,2};
		}

		sort(b,b+2*n);
		//排序完毕


		long long ans=0;

		memset(another,0,2*n*4);
		memset(point,0,2*n*8);

		memset(seen,0,2*n*4);
		for(int i=0; i<MAXN; i++) {
			wall[i].first=0;
			wall[i].second=n-1;
		}
		for(int i=0; i<MAXN; i++) {
			back[i]=n-1;
		}

		memset(hardcost,0,2*n*4);
		memset(use,0,2*n*4);

		for(int i=0; i<MAXN; i++) {

			b2[i]=b[i].cost;
		}

		for(int i=0; i<2*n; i++) {
			//printf("%lld,%d,%d\n",b[i].cost,b[i].id,b[i].type);
		}

		for(int i=0; i<2*n; i++) {
			if(b[i].type==1) { //性价比靠前
				point[b[i].id].first=i;//记录位置
			} else { //性价比靠后，回收伏笔
				point[b[i].id].second=i;//记录位置
				another[i]=point[b[i].id].first;
				another[point[b[i].id].first]=i;
			}
		}

		for(int i=0; i<2*n; i++) { //确定障碍，确定背后的糖果

			back[i]=back[i-1];
			if(seen[b[i].id]==0)back[i]--;
			seen[b[i].id]++;

			if(b[i].type==1) {
				wall[i].second=min(wall[i-1].second,another[b[i].id]);//另一半今晚还回家吗
			} else {
				wall[i].first=max(wall[i-1].first,another[b[i].id]);//另一半今晚还回家吗
			}

		}

		for(int i=0; i<2*n; i++) { //寻找苦命鸳鸯
			//step1:预计算剩余价钱
			//基于上一步，添加或减少
			if(b[i].type==1)use[i]++;//若单颗糖果，则可以一用
			else {
				hardcost[i]++;   //若双糖果，则已然形成障碍，再无话说，请速速动手(X)
			}

			//step2:寻找苦命鸳鸯
			if(b[i].type==2) { //进入分支
				//step2.2向前寻找B，同时计算剩余可用资源
				//printf("%d,%lld,%d,%d\n",i,b[i].cost,b[i].id,b[i].type);

				int lhard=hardcost[i];
				int luse=use[i];
				int lback=back[i];

				memset(localseen,0,2*n*4);

				//printf("%d,%d\n\n",i-1,wall[i].first);
				for(int j=i-1;; j--) { //j一般取得到障碍左侧位置，除非障碍就是a，否则此时刚好可以绕过b/2去选择
					//对于其中的每个数

					if(localseen[b[j].id]!=0)break;
					else localseen[b[j].id]++;

					if(b[j].type==2) { //倘若是2，则前方她的1变为固定, 由于作为障碍变化过价格,可用性减少1

						luse--;
					} else { //如果是1，在固定的同时可以开始寻找c

						if(b[j].id==b[i].id)continue;//边界情况
						//cout<<"b ";
						//后方的2变为固定，硬价格不变，可用性-1
						luse--;

						int cmax=b[i].cost*2-b[j].cost;//C上界(取不到）
						for(int k=upper_bound(b2,b2+2*n,cmax)-b2; k<wall[i].second; k++) { //右侧必是/2直接跳即可
							//继续更改强制内容

							if(b[j].type==2) { //倘若是2，则前方她的1变为固定, 由于作为障碍，但未变化过价格,价格减一，可用性减少1
								lhard++;
								luse--;
							} else { //如果是1，在固定的同时可以开始计算结果
								//后方的2变为固定，硬价格不变，前方可用性-1
								luse--;

								ans+=(1<<back[k]%P*cs(luse,m-lhard));

								ans%=P;
								
								//cout<<ans;
								
								//cout<<"c ";

							}
						}
						
					}
				}
			}
		}

		//printf("%lld %lld\n",fastpow(n),ans%P);
		//long long bbb=++ans;
		//cout<<-1;
		
		cout<<(P+fastpow(n)-ans)%P<<endl;
		//cout<<"a"<<endl;
	}



	fclose(stdin);
	fclose(stdout);

	return 0;
}

