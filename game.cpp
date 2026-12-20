#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <iomanip>
#include <cctype>
using namespace std;
int main()
{
    srand(time(0));
    cout << "welcome to my c++ game you can play and learn from it " << endl;
    cout << "enter your name" << endl;
    string namel;
    cin >> namel;
    cout << "hello  " << namel << " , now choose your parthway " << endl;
    cout << "enter 1 for play game " << endl;
    cout << "enter 2 for learn c++ " << endl;
    int a;
    cin >> a;
    if (a == 1)
    {
        cout << "choose which game you want to play" << endl;
        cout << "enter 1 for snake game" << endl;
        cout << "enter 2 for 2048 game" << endl;
        cout << "enter 3 for Sudoku game" << endl;
        cout << "enter 4 for chess " << endl;
        cout << "enter your  input";
        int b;
        cin >> b;
        if (b == 1)
        {
            vector<pair<int, int>> s = {{5, 5}, {5, 4}, {5, 3}};
            pair<int, int> f = {2, 2};
            char m;
            int p = 0;
            while (true)
            {
                cout << "\nscore:" << p << endl;
                for (int i = 0; i < 12; i++)
                {
                    for (int j = 0; j < 12; j++)
                    {
                        pair<int, int> c = {i, j};
                        if (i == 0 || i == 11 || j == 0 || j == 11)
                        {
                            cout << "#";
                        }
                        else if (c == s[0])
                        {
                            cout << "H";
                        }
                        else if (find(s.begin(), s.end(), c) != s.end())
                        {
                            cout << "S";
                        }
                        else if (c == f)
                        {
                            cout << "F";
                        }
                        else
                        {
                            cout << ".";
                        }
                    }
                    cout << endl;
                }
                cout << "enter your move (w/a/s/d) and q to quit : " << endl;
                cin >> m;
                m = tolower(m);
                pair<int, int> h = s[0];
                if (m == 'w')
                    h.first--;
                else if (m == 's')
                    h.first++;
                else if (m == 'a')
                    h.second--;
                else if (m == 'd')
                    h.second++;
                else if (m == 'q')
                    break;
                else
                    continue;
                bool e = (h == f);
                if (!e)
                {
                    s.pop_back();
                }
                if (h.first < 0 || h.first >= 11 || h.second < 0 || h.second >= 11 || find(s.begin(), s.end(), h) != s.end())
                {
                    cout << "game over" << endl;
                    cout << "you scooress" << p << endl;
                    break;
                }
                s.insert(s.begin(), h);
                if (e)
                {
                    p++;
                    if (s.size() == 100)
                    {
                        cout << "you win" << endl;
                        break;
                    }
                    do
                    {
                        f = {1 + rand() % 10, 1 + rand() % 10};
                    } while (find(s.begin(), s.end(), f) != s.end());
                }
            }
        }
       else if (b == 2)
        {
         int g[4][4]= {0};
         int p = 0;
         char m;
         g[rand() % 4][rand() % 4] = 2;
         int x,y;
         do
         {
             x = rand() % 4;
             y = rand() % 4;
         } while (g[x][y] != 0);    
         g[x][y] =2;
        while(true){
            cout <<"\nscore:"<<p<<endl;
            cout << "---------------------" << endl;
            bool w=false;
            bool z=false;
            for(int i=0;i<4;i++){
                for(int j=0;j<4;j++){
                       if(g[i][j]==0){
                        cout<<"|"<<setw(6)<<" ";
                        z=true;
                       }
                          else{
                            cout<<"|"<<setw(6)<<g[i][j];
                          }
                          if (g[i][j]==2048){
;
                            w=true;
                          }
                          if (  i<3 && g[i][j]==g[i+1][j]){
                            z=true;
                          }
                          if ( j<3 && g[i][j]==g[i][j+1]){
                            z=true;
                          }  
                }
                cout << "|" << endl;
                cout << "---------------------" << endl;
            }
                if (w){
                    cout << "you win" << endl;
                    cout << "your score is: " << p << endl;
                    break;
                }
                if (!z){
                    cout << "game over" << endl;
                    cout << "your score is: " << p << endl;
                    break;
                }
                cout << "enter your move (w/a/s/d) and q to quit : " << endl;
                if(!(cin >> m)){
                    break; 

                }
                  m=tolower(m);
                  if (m=='q'){
                    break;}
                    if(m!='w' && m!='a' && m!='s' && m!='d'){
                        cout<<"invalid input"<<endl;
                        continue;
                      }
                      bool c=false ;
                         for(int i=0;i<4;i++){

            vector<int> v,r;

            int x[4],y[4];

            for(int j=0;j<4;j++){

                if(m=='a'){
                    x[j]=i;
                    y[j]=j;
                }

                else if(m=='d'){
                    x[j]=i;
                    y[j]=3-j;
                }

                else if(m=='w'){
                    x[j]=j;
                    y[j]=i;
                }

                else if(m=='s'){
                    x[j]=3-j;
                    y[j]=i;
                }

                if(g[x[j]][y[j]]!=0){
                    v.push_back(g[x[j]][y[j]]);
                }
            }

            for(int j=0;j<(int)v.size();j++){

                if(j+1<(int)v.size() && v[j]==v[j+1]){

                    r.push_back(v[j]*2);

                    p+=v[j]*2;

                    j++;
                }

                else{

                    r.push_back(v[j]);

                }
            }

            r.resize(4,0);

            for(int j=0;j<4;j++){

                if(g[x[j]][y[j]]!=r[j]){
                    c=true;
                }

                g[x[j]][y[j]]=r[j];
            }
        }

        if(c){

            int x,y;

            do{
                x=rand()%4;
                y=rand()%4;

            }while(g[x][y]!=0);

            if(rand()%10==0){
                g[x][y]=4;
            }

            else{
                g[x][y]=2;
            }
        }
    }
}
else if(b==3){ 
    int g[9][9]= {
{5,3,0,0,7,0,0,0,0},
{6,0,0,1,9,5,0,0,0},
{0,9,8,0,0,0,0,6,0},
{8,0,0,0,6,0,0,0,3},
{4,0,0,8,0,3,0,0,1},
{7,0,0,0,2,0,0,0,6},
{0,6,0,0,0,0,2,8,0},
{0,0,0,4,1,9,0,0,5},
{0,0,0,0,8,0,0,7,9}};
  bool f[9][9];
  int p=0;
  for(int i=0;i<9;i++){
    for(int j=0;j<9;j++){
      f[i][j]=(g[i][j]!=0);}}
      while(true){
        bool w=true;
        cout <<"this is the sudoko game"<<endl;
        cout <<"moves"<< p << endl;
        cout <<" 123 456 789"<<endl;
        for(int i=0;i<9;i++){
        if (i%3==0){
          cout <<" ---------------------"<<endl;
     
        }
        cout<< i+1 <<"|";
    for(int j=0;j<9;j++){
        if(g[i][j]==0){
            cout <<" . ";
            w=false;
        }
        else{
            cout << g[i][j]<< " ";
        }
        if((j+1)%3==0){
                    cout << "| ";
                }
            }

            cout << endl;
        }

        cout << "  +-------+-------+-------+" << endl;

        if(w){

            cout << "you win" << endl;
            cout << "total moves: " << p << endl;
            break;
        }

        int x,y,n;

        cout << "enter row column and number" << endl;
        cout << "enter 0 0 0 to quit" << endl;
        cout << "enter your input: ";

        if(!(cin >> x >> y >> n)){
            break;
        }

        if(x==0 && y==0 && n==0){
            break;
        }

        if(x<1 || x>9 || y<1 || y>9 || n<0 || n>9){

            cout << "invalid input" << endl;
            continue;
        }

        x--;
        y--;

        if(f[x][y]){

            cout << "you cannot change this number" << endl;
            continue;
        }

        if(n==0){

            g[x][y]=0;
            continue;
        }

        bool v=true;

        for(int i=0;i<9;i++){

            if(i!=y && g[x][i]==n){
                v=false;
            }

            if(i!=x && g[i][y]==n){
                v=false;
            }
        }

        for(int i=(x/3)*3;i<(x/3)*3+3;i++){

            for(int j=(y/3)*3;j<(y/3)*3+3;j++){

                if((i!=x || j!=y) && g[i][j]==n){
                    v=false;
                }
            }
        }

        if(v){

            g[x][y]=n;
            p++;

        }

        else{

            cout << "wrong placement try again" << endl;

        }
    }
}
else if(b==4){

    string g="rnbqkbnrpppppppp"
             "................"
             "................"
             "PPPPPPPPRNBQKBNR";

    bool w=true;
    bool moved[64]={};
    int ep=-1;

    auto white=[](char p){
        return p>='A' && p<='Z';
    };

    auto hits=[&](const string& t,int i,int j){

        if(i==j || t[i]=='.')
            return false;

        int x=j%8-i%8;
        int y=j/8-i/8;

        int u=abs(x);
        int v=abs(y);

        int p=tolower(t[i]);

        if(p=='p')
            return u==1 && y==(white(t[i])?-1:1);

        if(p=='n')
            return u*v==2;

        if(p=='k')
            return max(u,v)==1;

        if(p=='b' && u!=v)
            return false;

        if(p=='r' && u && v)
            return false;

        if(p=='q' && u && v && u!=v)
            return false;

        int d=(x>0)-(x<0)+8*((y>0)-(y<0));

        for(int k=i+d;k!=j;k+=d){

            if(t[k]!='.')
                return false;
        }

        return true;
    };

    auto check=[&](const string& t){

        int k=t.find(w?'K':'k');

        for(int i=0;i<64;i++){

            if(t[i]!='.' && white(t[i])!=w &&
               hits(t,i,k)){
                return true;
            }
        }

        return false;
    };

    auto play=[&](int i,int j,char promo,bool save){

        char p=g[i];

        if(p=='.' || white(p)!=w)
            return false;

        if(g[j]!='.' && white(g[j])==w)
            return false;

        if(tolower(g[j])=='k')
            return false;

        string t=g;

        int d=w?-8:8;
        int next=-1;

        bool promote=tolower(p)=='p' &&
                     (j/8==0 || j/8==7);

        if(promo && !promote)
            return false;

        if(tolower(p)=='p'){

            if(i/8==(w?6:1) && j==i+2*d &&
               g[i+d]=='.' && g[j]=='.'){

                next=i+d;
            }

            else if(hits(g,i,j) &&
                    (g[j]!='.' || j==ep)){

                if(j==ep){
                    t[j-d]='.';
                }
            }

            else if(j!=i+d || g[j]!='.'){
                return false;
            }

            if(promote){

                if(!promo)
                    promo='q';

                p=w?toupper(promo):promo;
            }
        }

        else if(tolower(p)=='k' &&
                i==(w?60:4) && abs(j-i)==2){

            int s=j>i?1:-1;
            int r=i+(s==1?3:-4);

            if(moved[i] || moved[r] ||
               g[r]!=(w?'R':'r') || check(g)){

                return false;
            }

            for(int k=i+s;k!=r;k+=s){

                if(g[k]!='.')
                    return false;
            }

            t[i]='.';
            t[i+s]=p;

            if(check(t))
                return false;

            t[i+s]=t[r];
            t[r]='.';
        }

        else if(!hits(g,i,j)){
            return false;
        }

        t[i]='.';
        t[j]=p;

        if(check(t))
            return false;

        if(save){

            g=t;
            moved[i]=moved[j]=true;
            ep=next;
            w=!w;
        }

        return true;
    };

    cout << "welcome to chess" << endl;
    cout << "uppercase letters are white" << endl;
    cout << "lowercase letters are black" << endl;
    cout << "enter q to quit" << endl;

    while(true){

        cout << "\n  a b c d e f g h" << endl;

        for(int i=0;i<8;i++){

            cout << 8-i << " ";

            for(int j=0;j<8;j++){

                cout << g[i*8+j] << " ";
            }

            cout << 8-i << endl;
        }

        cout << "  a b c d e f g h" << endl;

        bool ok=false;

        for(int i=0;i<64 && !ok;i++){

            for(int j=0;j<64 && !ok;j++){

                ok=play(i,j,0,false);
            }
        }

        if(!ok){

            if(check(g)){

                if(w){
                    cout << "black wins by checkmate" << endl;
                }

                else{
                    cout << "white wins by checkmate" << endl;
                }
            }

            else{
                cout << "stalemate game draw" << endl;
            }

            break;
        }

        if(check(g)){
            cout << "CHECK!" << endl;
        }

        if(w){
            cout << "white turn" << endl;
        }

        else{
            cout << "black turn" << endl;
        }

        cout << "enter your move (example e2 e4): ";

        string m;

        if(!getline(cin >> ws,m))
            break;

        m.erase(remove(m.begin(),m.end(),' '),m.end());

        for(char& c:m){
            c=tolower(static_cast<unsigned char>(c));
        }

        if(m=="q"){
            break;
        }

        if((m.size()!=4 && m.size()!=5) ||
           m[0]<'a' || m[0]>'h' ||
           m[1]<'1' || m[1]>'8' ||
           m[2]<'a' || m[2]>'h' ||
           m[3]<'1' || m[3]>'8' ||
           (m.size()==5 &&
           string("qrbn").find(m[4])==string::npos)){

            cout << "invalid input" << endl;
            continue;
        }

        int i=8*('8'-m[1])+m[0]-'a';
        int j=8*('8'-m[3])+m[2]-'a';

        if(!play(i,j,m.size()==5?m[4]:0,true)){

            cout << "invalid move try again" << endl;
        }
    }
}

        else
        {
            cout << "invalid input" << endl;
        }
    }

    else if (a == 2)
    {
      cout << " hmm you have to lerm istrusting" << endl;
      cout << " go to my voage project ang get a secret code and enter it here" << endl;
      long long ZX;
      cin >>ZX;
      if(ZX==7269696767){
       cout <<" choose your level"<<endl;
       cout <<"enter 1 for beginner"<<endl;
       cout <<"enter 2 for intermediate"<<endl;
       cout <<"enter 3 for advanced"<<endl;
       int wm;
       cin >> wm;
       if(wm==1){
         cout <<"your beginner level code is beluga  go main page chos option lern"<<endl;
       }
       else if(wm==2){
         cout <<"you intermediate level code is pablo go main page chos option lern"<<endl;
       }
       else if(wm==3){
         cout <<"you advanced level code is hacker go main page chos option lern"<<endl;
       }
       else{
         cout <<"invalid level try again"<<endl;
       }

      }
      else{
        cout << "invalid code try again" << endl;
      }


    }

    else
    {
        cout << "invalid input" << endl;
    }

    return 0;
}
