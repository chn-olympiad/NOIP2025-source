#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
//this T  can only have less than 4pts;   ::(  :((
//ccf if u can give me 4 pts , you r my grandson's grandson's grandson
//ccf if u can give me 20 pts , you r my grandson's grandson's son
//ccf if u can give me 40 pts , you r my grandson's grandson
//ccf if u can give me 60 pts , you r my grandson's son
//ccf if u can give me 80 pts , you r my grandson
//ccf if u can give me 100 pts , you r my son
//ccf if u can give me 400 pts , you r my brother
//ccf if u can give me AKIOI , you r my father.
int T,trash;
int n,m,mt;
int a[5060];
int ta[5060];
int nxt1[5060];
struct candy{
	int sd;
	int val;
}cdy[ 5060];
vector<candy> cdies;
long long dp[5060][3];
const int P=998244353;
bool cmp(int a,int b){
	return a>b;
}
int ans=0;
int qp(int b,int z){
	if(z==1)return b;
	if(z==0)return 1;
	long long B=qp(b,z/2);
	return B*B*((z&1)?b:1) %P;
}
bool xjb(candy a,candy b){
	if(((0.0+a.val)/a.sd) == ((0.0+b.val)/b.sd))
	return a.val>b.val;
	return ((0.0+a.val)/a.sd) > ((0.0+b.val)/b.sd);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>trash>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>cdy[i].val;
		}
		cdies.resize(n);
		if(trash==16){
			cout<< qp(2,n);
		}
	//	else if(trash==7 || trash==8||trash==9||trash==14||trash==15){


	//	}
		else{
		for(int i=0;i<(1<<n);i++){
		mt=m;
           // cout<<"\n\n\n\n\n"<<i<<"\n";
			for(int j=0;j<n;j++){

				if(i&(1<<j)){

					cdy[j].sd=2;
					cdies[j]=cdy[j];
				}else {
					cdy[j].sd=1;
					cdies[j]=cdy[j];
				}
               // cout<<cdies.size()<<endl;
               //// cout<<cdies[j].sd<<endl;
               // cout<<cdies[j].val<<endl;
			}
			sort(cdies.begin(),cdies.end(),xjb);
			int _n1=0;
			for(int j=n-1;j>=0;j--){
				if(cdies[j].sd==1){
					nxt1[j]=_n1;
					_n1=j;
				}
			}
			for(int j=0;j<n;j++){
//
              //  cout<<cdies[j].sd<<' ';
              //  cout<<cdies[j].val<<endl;
				if(mt>=cdies[j].sd&&cdies[j].sd==2)
				{
					mt-=2;
				}
				if(mt>=cdies[j].sd&&cdies[j].sd==1)
				{
				//cout<<"CHECK\n";
					if(cdies[j+1].sd==2 && mt==2&& cdies[j].val+(nxt1[j]?cdies[nxt1[j]].val:0)<cdies[j+1].val){
						ans++;
					//	cout<<"ans++\n";
						break;
					}
					mt--;
				}
			}
		}

			cout<<(1<<n)-ans<<endl;
		}

	}

}/*
0 1000
5 2
314776864 314776864 569094884 254318020 284547442

*/

