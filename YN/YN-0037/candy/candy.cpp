//this is the first but last NOIP I participating.
//cout<<"Hello NOIP 2025"<<endl;
//
//你指间跃动的代码，是我永恒不变的信仰。
//The codes on your fingers,are your constant religion forever.
//                          by thinvillager at 08:28, Nov.29th

//08:49 I've finish looking through the test,It seems that T1 is
//checking dynamic programming,and maybe I can A this test.
//09:02 No,the data is too big,I can get only 65 pts(Not bad?).
//09:41 6 Samples,4 Passed(4,6 WA).
//09:50 4AC,happy.
//09:53 Can't find another bug.Save & quit.
//12:30 Trying another solution,I found that it's worse than this code.
#include<iostream>
using namespace std;
const int M=1e4+5,N=1e3+5;
int f[M];
bool use[M][N];
int b1[N],b2[N];//buy 1 or buy 2.
int n;
long long m;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    int dpst=1e9+5;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        b1[i]=x,b2[i]=x+y;
        dpst=min(dpst,x);
    }
    int bstc,bstv;//best choice/value.
    bool add;
    for(int i=dpst;i<=m;i++)
    {
        bstv=bstc=0;
        add=false;
        for(int j=1;j<=n;j++)
        {
            if(i-b2[j]<0)continue;
            if(bstv<f[i-b2[j]]+2)
            {
                bstv=f[i-b2[j]]+2;
                bstc=j;
            }
        }
        for(int j=1;j<=n;j++)
        {
            if(i-b1[j]<0)continue;
            if(use[i-b1[j]][j])continue;
            if(bstv<f[i-b1[j]]+1)
            {
                bstv=f[i-b1[j]]+1;
                bstc=j;
                add=true;
            }
        }
        for(int j=1;j<=n;j++)
        {
            use[i][j]=add?use[i-b1[bstc]][j]:use[i-b2[bstc]][j];
            if(add)use[i][bstc]=true;
        }
        f[i]=add?f[i-b1[bstc]]+1:f[i-b2[bstc]]+2;
    }
    cout<<f[m]<<"\n";
    return 0;
}
