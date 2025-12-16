#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const bool fileio=1;
const string filename="candy";
int main() {
	if(fileio) {
		freopen((filename+".in").c_str(),"r",stdin);
		freopen((filename+".out").c_str(),"w",stdout);
	}
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	i64 n,m,ans=0;
	cin>>n>>m;
	vector<i64>x(n),y(n);
	i64 minSum=numeric_limits<i64>::max(),minSumID=-1;
	for(int i=0; i<n; i++) {
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<=minSum)
			minSum=x[i]+y[i],minSumID=i;
	}
	vector<char>isBought(n,0);
	for(int i=0; i<n; i++) {
		if(x[i]<=floor(minSum/2)&&i!=minSumID)
			m-=x[i],ans++,isBought[i]=1;
	}
	ans+=floor(m/minSum)*2;
	m=m%minSum;
	for(int i=0; i<n; i++)
		if(isBought[i]) {
			if(m+x[i]>=minSum) {
				ans+=(((m+x[i])/minSum)*2)-1;
				m=(m+x[i])%minSum;
			}
		}
	vector<i64>tmp;
	for(int i=0; i<n; i++)
		tmp.push_back((isBought[i]?y[i]:x[i]));
	sort(tmp.begin(),tmp.end());
	for(auto tt: tmp) {
		if(tt<=m)
			m-=tt,ans++;
		else break;
	}
	cout<<ans<<"\n";
}
/*
代码寄存处：(所有代码都存还是太长了，只把模拟的CoT留在里吧）
第一版，要么超时要么Wa
暴力用优先队列模拟
Thinking
Thought for 20s
放弃，这么做没有逻辑也没有道理
略...
Thinking
Thought for 10min
让我们引入一个"最小和价"和"最小均价"的概念，如果某个x[i]小于最小均价，那么是可以买入的"优选品"
第二版，最后两个测试点差1
可能是逻辑稍微有一些问题 ，让我思考一下
Thinking...
Thought for 3min
斯，喵了个咪的不能这样算吧
略...
第三版，换了个顺序，按理来说这样合乎逻辑，但是似乎错的更多了呢
略...
第四版，这个代码能过大样例7，但是346都没过
略...
第五版，emmmm，这个代码只有测试点6是错误的
让我想想为什么
Thinking...
Thought for 20min
敲了超级多调试行（鬼知道我写这些中文调试行写了多久 ）
在调试过程中发现好像有一个很不错的思路:
发现如果在前期买的糖"退掉"之后能再买到一份"最小和价"的糖，那么就能多买到一颗,这样做显然更划算
而且不难发现如果需要退掉两个及以上的糖的话要么不划算，要么没价值，OK开干
算了这个不删了,要是交不上去再删,万一发现了什么hack还能copy一下我的调试行调试
#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const bool fileio=1;
const string filename="candy6";
int main(){
	if(fileio){
		freopen((filename+".in").c_str(),"r",stdin);
		//freopen((filename+".out").c_str(),"w",stdout);
	}
	i64 n,m,ans=0;
	cin>>n>>m;
	vector<i64>x(n),y(n);
	i64 minSum=numeric_limits<i64>::max(),minSumID=-1;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		//minSum=min(minSum,x[i]+y[i]);
		if(x[i]+y[i]<=minSum){
			minSum=x[i]+y[i],minSumID=i;
			cout<<"发现目前的最小值,其ID为"<<i<<",sum为:"<<minSum<<endl;
		}

	}
	cout<<"最小和价:"<<minSum<<",最小均价:"<<(minSum/2)<<",对应的ID为:"<<minSumID<<",对应的x值为:"<<x[minSumID]<<",对应的y值为:"<<y[minSumID]<<"\n";
	vector<char>isBought(n,0);
	for(int i=0;i<n;i++){
		if(x[i]<=floor(minSum/2)&&i!=minSumID){
			cout<<i<<"价格低于最小均价,为"<<x[i]<<",应当买入一份，其对应y为"<<y[i]<<endl;
			m-=x[i],ans++,isBought[i]=1;
		}
	}
	cout<<"在\"梭哈\"之"<<"前,已经买入了"<<ans<<"份糖果"<<endl;
	ans+=floor(m/minSum)*2;
	m=m%minSum;
	cout<<"在\"梭哈\""<<"之后,买入了"<<ans<<"份糖果,还剩的钱数为:"<<m<<endl;
	vector<i64>tmp;
	for(int i=0;i<n;i++)
		tmp.push_back((isBought[i]?y[i]:x[i]));
	sort(tmp.begin(),tmp.end());
	for(auto tt:tmp){
		//cout<<tmp[i]<<" "<<m<<" "<<(tmp[i]<=m)<<endl;
		if(tt<=m){
			cout<<"发现了还买得起的糖果，价格为"<<tt<<endl;
			m-=tt,ans++;
		}
		else break;
	}
	cout<<"不考虑购买情况，从头来看小于剩余m的情况有:"<<endl;
	for(int i=0;i<n;i++){
		if(x[i]<=m)
			cout<<"在"<<i<<"有x[i]="<<x[i]<<"已购买情况为:"<<(bool)isBought[i]<<(isBought[i]?",需要fallback到y[i]="+to_string(y[i]):"")<<endl;
		if(y[i]<=m)
			cout<<"在"<<i<<"有y[i]="<<y[i]<<"已购买情况为:"<<(bool)isBought[i]<<(!bool(isBought[i])?",由于未购买过，所以需要fallback到x[i]"+to_string(x[i]):"")<<endl;
	}
	cout<<ans<<"\n";
}
最后一版(喵？真的吗)：
ok，最后一版的代码过了所有大样例，先去看看后面的题再回来hack
*/
