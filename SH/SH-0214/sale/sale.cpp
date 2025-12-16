#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e3+5,mod=998244353;
int a[N],w[N],dp[2*N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,flag1=1,flag2=1;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i!=1&&a[i]!=a[i-1])	flag1=0;
			if(a[i]<=5e8)			flag2=0;
		}
		if(flag1||flag2){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans<<=1;
				ans%=mod;
			}
			printf("%d\n",ans); 
		}
		else{
			int ans=0;
			for(int x=0;x<(1<<n);x++){
				vector<pii> ima;
				for(int i=1;i<=n;i++){
					w[i]=((x>>(i-1))&1)+1;
					cout<<w[i]<<" ";
					dp[i]=0;
					ima.push_back({a[i]*(w[i]-3),i});
				}
				cout<<endl;
				sort(ima.begin(),ima.end());
				int real=-1;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=w[i];j--){
						dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
						real=max(real,dp[j]);
					} 
				}
				int used=0,wtf=0;
				for(auto qwe:ima){
					int i=qwe.second;
					if(used==m)	break;
					if(used+w[i]<=m){
						wtf+=a[i];
						used+=w[i];
					}
				}
				cout<<real<<" "<<wtf<<endl;
				ans+=(wtf==real);
				ans%=mod;
			}
			printf("%d\n",ans); 
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
CCF保佑我，测评姬保佑我
啊啊啊啊啊
我要玩舞萌
我要玩pjsk
我要玩phi
我是音游吃
RP++
现在是12：35
距离结束还有25分钟
666
T2出题人也是神人
真是怪事天天碰，神人天天有 
CCF我爱你么么哒 
现在是12：38
没事干了
现在是12：43
我不行了
没人觉得草薙宁宁很好看吗
加强胡桃！！！！！ 
现在是12：45
怎么还有15分钟
作业还没做
服了
氯气Cl_2
黄绿色气体，有毒，密度大于空气，强氧化剂 
次氯酸HClO
酸性，漂白性，还原性 
Cl_2+H_2O<==>HClO+HCl 
Cl_2+H_2=点燃=2HCl
NaClO+HCl==NaCl+HClO
NaClO+HCl(浓)==NaCl+Cl_2↑+H_2O
Ca(ClO)_2+CO_2+H_2O==CaCO_3↓+2HClO
NaCl+H_2SO_4(浓)=微热=NaHSO4+HCl↑ 
Cl_2+2KI==2KCl+I_2	氯气使湿润的淀粉碘化钾试纸变蓝 
终于要结束了
10
9
8
7
6
5
4
3
2
1 
*/ 
