#include <iostream>
using namespace std ; 
class Grandfather 
  { 
    private : 
    string nameGrandfather ; 
    int ageGrandfather ;
    protected : 
    int Date_of_Birth_Grandfather ; 
       public : 
     Grandfather (string name , int age , int Dataof )  
     :ageGrandfather(age) , Date_of_Birth_Grandfather(Dataof)

      { 
       if (name != " " )  {
         nameGrandfather = name ; 
       }
       else 
        { 
            nameGrandfather = " livaild " ;
            exit (0) ; 
        }
      }

       string getNAME () const { 
        return nameGrandfather ; 
       }

        int getAGE () const 
         { 
            cout << "ageGrandfather : " ;
            return ageGrandfather ; 

         }
          
         int get_Date_of_Birth_Grandfather () const { 
            
            return Date_of_Birth_Grandfather ; 
         }

};  

         class Father : private Grandfather  { 
            private : 
            string nameFather ; 
            int ageFather ; 
            string Eye_Color ;
            protected : 
             int Date_of_Birth_father ; 
             public : 

              Father(string namef , int agef , int Datef , string Eye ,string nameg , int ageg , int detag) 
               :ageFather(agef) , Date_of_Birth_father(Datef) , Eye_Color(Eye)  , 
               Grandfather(nameg , ageg , detag) 
                     {
                     if (namef != " ") 
                     { 
                       nameFather = namef ; 
                     }
                      else { 
                           cout << " invaild " <<endl; 
                           exit (0) ;  
                      }
               } 
                 string getnameFather () const  {
                    return nameFather ; 
                 }
                  int getageFather () const { 
                    cout << "ageFather :" ;
                    return ageFather ; 

                  }
                  int Date_of_Birth_father1 () const { 
                    cout << " Date_of_Birth_father :" ;
                    return Date_of_Birth_father ; 
                  }

                  string getnameGrandfather_new () const { 
                    return getNAME () ; 
                  }
                   
                  int getageGrandfather_new () const { 
                    return getAGE () ; 
                  } 
                  int getDate_of_Birth_Grandfather_new () const { 
                    cout << " getDate_of_Birth_Grandfather_new : " ; 
                    return get_Date_of_Birth_Grandfather () ; 
                  }

                  string getEyeColor () const  { 
                    cout << " Eye Color father : " ;
                    return Eye_Color ; 
                  }
         };

         class Mother { 
            private : 
            string nameMother ;
            int ageMother ;
            string Hair_Color  ; 
            protected : 
            int Date_of_Birth_Mother; 
            public : 
            Mother (string name , int age , int detaMother , string HairColor)
            :ageMother(age) , Date_of_Birth_Mother(detaMother) , Hair_Color(HairColor)
            { 
             if (name != " " ) { 
                nameMother = name ; 
             }
             else { 
                  cout << " invaild " <<endl; 
                           exit (0) ; 
             }
            }

             
             string getnameMother () const { 
                cout << " name Mother : " ; 
                return nameMother  ; 

             }
             int getageMother () const  {
                cout << "age Mother : " ;
                return ageMother ; 
              }
               int getDate_of_Birth_Mother () const { 
                cout << " Date_of_Birth_Mother  :" ;
                return Date_of_Birth_Mother ; 
               }
                  
               string getHair_Color() const { 
                cout << " Hair Color : " ;
                return Hair_Color ; 
               }
       
         }; 

          class Son :public Father , public Mother { 
            private : 
            string nameSon ; 
            int ageSon ; 
            double HeightSon ;
            protected : 
            int Date_of_Birth_Son ; 
            public : 
            Son (string name , int age , double hight , int date , string nameFa , int ageFa , int detefa ,string eyeFa , 
              string nameMa , int ageMa , int dateMa , string Hair_Color , 
              string nameG , int ageG , int Dataog ) 
                     
             : ageSon (age) , HeightSon (hight) , Date_of_Birth_Son(date) , 
              Father (nameFa ,ageFa , detefa ,eyeFa , nameG , ageG ,Dataog ) , Mother (nameMa , ageMa ,dateMa , Hair_Color )  
               
              { 
                 if (name != " ")  
                   {
                    nameSon = name ; 

                 }
                 else 
                 { 
                        cout << " invaild " <<endl; 
                           exit (0) ;
                 }
              } 

                     string getnameson () const  {
                        return nameSon ;
                     } 

                     int getageson () const { 
                      cout << " age Son :" ; 
                        return ageSon ; 
                     }
                    double getHeightSon () const  {
                      cout << " HeightSon Son :  " ; 
                        return HeightSon ; 
                    }
                     int getDate_of_Birth_Son () const { 
                       cout << " Date_of_Birth_Son : " ; 
                        return Date_of_Birth_Son ;
                     }

          }; 


           class Sister  : public Father , public Mother { 
            private :
            string nameSister ; 
            int ageSister ; 
            int Date_of_Birth_Sister ; 
            protected : 
                 string FavoriteColor ; 
                 public : 
               Sister (string name , int age , string Favor , int date , string nameFa , int ageFa , int detefa ,string eyeFa , 
              string nameMa , int ageMa , int dateMa , string Hair_Color , 
              string nameG , int ageG , int Dataog ) 
                     
             : ageSister (age) , FavoriteColor (Favor) , Date_of_Birth_Sister(date) , 
              Father (nameFa ,ageFa , detefa ,eyeFa , nameG , ageG ,Dataog ) , Mother (nameMa , ageMa ,dateMa , Hair_Color )  
              { 
                if (name != " " )  
                { 
                    nameSister = name ; 
                }
                else  {
                     
                     cout << " invaild " <<endl; 
                           exit (0) ;

                }

              } 
                   
                     string getnameSister () const  {
                      return nameSister ; 
                     }
                      int getAGESister () const { 
                        cout << "getAGESister " ;
                        return ageSister ; 
                      }
                       int getDate_of_Birth_Sister () const { 
                         cout << " Date_of_Birth_Sister : " ;
                         return  Date_of_Birth_Sister ;
                       }
                       string getFavoriteColor () const { 
                        cout << " FavoriteColor : " ; 
                        return FavoriteColor ; 
                       } 

           } ; 
          int main () { 
           
          Son man ( "ali" , 19 , 170.1 , 2002 ,  "jasm" , 60 , 1967 , "Green" , "sary" , 45 , 1982 , "Black" , "Ahmmed" , 90 , 1900 ) ; 
            cout << " --------Son------- " <<endl; 
            cout << man.getnameson() << " " ;  
             cout << man.getnameFather() << " " ; 
             cout << man.getnameGrandfather_new() <<endl; 
             cout << man.getHeightSon () <<endl; 
             cout << " --------" <<endl; 
              cout << man.getageson() <<endl; 
             cout << man.getageGrandfather_new() <<endl; 
            cout << man.getageFather() <<endl; 
             cout << man.getageMother() << endl; 
             cout << " --------" <<endl; 
            cout << man.getDate_of_Birth_Son () <<endl; 
             cout << man.Date_of_Birth_father1() <<endl; 
             cout << man.getDate_of_Birth_Mother() <<endl; 
             cout << man.getDate_of_Birth_Grandfather_new () <<endl; 
             cout << " --------" <<endl; 
             cout << man.getEyeColor() <<endl; 
             cout << man.getHair_Color() <<endl; 

             cout << " --------Sister------- " <<endl; 
             Sister q ( "Sary" , 20 , "green" , 2001 ,  "Ahmmed" , 59 , 1992 , "ylow" , "Nour" , 30 , 1995 , "Black" , "Zaine" , 70 , 1982 ) ; 

             cout << q.getnameSister() << " " ;  
             cout << q.getnameFather() << " " ; 
             cout << q.getnameGrandfather_new() <<endl; 
             cout << q.getFavoriteColor () <<endl; 
             cout << " --------" <<endl; 
              cout << q.getAGESister() <<endl; 
             cout << q.getageGrandfather_new() <<endl; 
            cout << q.getageFather() <<endl; 
             cout << q.getageMother() << endl; 
             cout << " --------" <<endl; 
            cout << q.getDate_of_Birth_Sister () <<endl; 
             cout << q.Date_of_Birth_father1() <<endl; 
             cout << q.getDate_of_Birth_Mother() <<endl; 
             cout << q.getDate_of_Birth_Grandfather_new () <<endl; 
             cout << " --------" <<endl; 
             cout << q.getEyeColor() <<endl; 
             cout << q.getHair_Color() <<endl; 
          } 
           