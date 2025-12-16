#include<bits/stdc++.h>
using namespace std;
const int MAXPaine=8014;

struct tree
{
	int code;
	int par;
	int sumson;
	int value;
	//list<int>sons;
}oliver[MAXPaine];

void ini(int up)
{
	for(int i=1;i<=up;i++)
	{
		oliver[i].code=i;
		oliver[i].par=-1;
		oliver[i].sumson=0;
		oliver[i].value=0;//value means power;
		//oliver[i].sons.clear();
	}
}

vector<int>prep;int cul=0,res=0;//the "prep" records codes of pars of the leaf;
//strategy:power of "prep"s is oliver[prep[i].sumson]

int main()
{
	freopen("tree1.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int t=0;
	cin>>t;
	int n,m;
	for(int circle=0;circle<t;circle++)
	{
		cin>>n>>m;
		ini(n+1);
		int readd=0;
		
		for(int i=2;i<=n;i++)
		{
			cin>>readd;
			oliver[i].par=readd;
			//oliver[oliver[i].par].sons.push_back(i);
			oliver[readd].sumson++;cout<<oliver[oliver[i].par].sumson;
		}
		cout<<114514;
		cul=0,res=0;//res==sigma val(1-n)+cul;
		for(int i=1;i<=n;i++)//looking for pars of leaves;
		{
			if(oliver[i].sumson==0)
			{
				prep.push_back(oliver[i].par);
				cul++;
			}
		}
		int par_ty=0;//using for search back;
		for(int i=1;i<=cul;i++)
		{
			oliver[prep[i]].value=oliver[prep[i]].sumson;
			par_ty=oliver[prep[i]].code;//now;
			for(;par_ty!=-1;)
			{
				oliver[oliver[par_ty].par].value+=oliver[par_ty].value;
				par_ty=oliver[par_ty].par;
			}
		}
		for(int i=1;i<=cul;i++) res+=oliver[i].value;
		res+=cul;
		cout<<res<<endl;
	}
	return 0;
}












/*queue<int>bfs;int t;
		bfs.push(0)//bfs to find the one level before the last;
		
		for(;bfs.empty()==false;)
		{
			t=bfs.top()
			if(oliver[t].sons.empty()==false)
			{
				for(list<int>::iterator q=oliver[t].sons.begin();q!=bfs.end();q++)
				{
					bfs.push(oliver[*q].code);
				}
			}
			else
			{
				
			}
			
		}
		*/
