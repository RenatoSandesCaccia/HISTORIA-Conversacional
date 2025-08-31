#include <iostream>
#include <string>

using namespace std;

// Funciones--------------------------------------------------------------------
void caratula();
void menu();
void juego();
void edipo();
void antigona();
void usuario();

// Variables--------------------------------------------------------------------

// menu
int opcion;
bool gameover = false;
string siNo = "no";
bool menuActivo = true;
bool salirBucle = true;
string nombre;
string salida = R"(

     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM
     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM
     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM
     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM
     WNXOxkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkkxkKNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;::::::::::::::::::::;,,;kNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,,,,,,;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;dKKKKKKKKKKKKKKKKKKK0o;,;kNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,,;cdOOkxc;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,;oKWMMMWXo;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,,;;;;;;;;;:kWMMMMMWk:,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,:xO0000000Oxd0NWMMN0l;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,;l0WWNNNNNNWMWKxxkkxl:;,,,,,,,,,,,,,,,,,,,,,,,,;coddddl:,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,;oKWNOocccldXMMMWNXKd;,,,,,,,,,,,,,,,,,,,,,,,;;,;:d0WWWN0o:,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,:xNWXx:,,,;oKWMMMMMMWx;,,,,,,,,,,,,,,,,,,,,,,,;;;,,,:dKWMMN0o:,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,ckK0o;,,,:xXMMMMMMMMWx;,,,,,,,,,,,,;;;;;;;;;;;;;;;;;;;cxKWMMN0o:,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,;::;,,;cOWMMMMMNXWMW0dddddddl;,,,:d00000000000000000000XWMMMMN0o:,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,,;oKWMMMMWXdxXWWWWWWWWWWk:,,,:OWMMMMMMMMMMMMMMMMMMMMMMMMMMW0l;,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,;,,,,,,:xXMMMMMW0l;:odddoddoodoc;,,,;okkkkkkkkkkkkkkkkkkkOKWMMMWXxc;,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,lKMMMMMMNkc;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;lONMMWXxc;,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,lXMMNKXWMWXOdl:;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;lONMMWKxc;,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,lXMMKl:okKNWWN0xc,,,,,,,,,,,,,,,,,,,,,,,,,,,;cxKXNXKxc;,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,;;;;;;;;;;oXMMKl,,;:lxXMMNd;,,,,,,,,,,,,,,,,,,,,,,,,,,;:ccccc:;,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,ck00KK0000XWMMKl,,,,,;xWMNd;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,l0XXNNNNNNNNNXOc,,,,,;xWMNd;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,;:cccccccccccc:;,,,,,;xWMNd;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,,;xWMNd;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;kWMMMMMMMMMMMMMMMMMMNd;,;kNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,,;dKK0o;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;oOO00OO0000000000000kl;,;kNNW
     WN0c,,,,,,,,,,,,,,,,,,,,,,;;:::;,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,;;;;;;;;;;;;;;;;;;;;;,,;kNWW
     WN0l:::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::ckNWW
     WNNKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKKXNNW
     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM
     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM
     MWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWM  )";

// juego
bool jugar = false;

// Main Principal--------------------------------------------------------------------
int main()
{
  while (!gameover)
  {
    caratula();
    do
    {
      menu();
    } while (menuActivo);

    while (jugar)
    {
      juego();
    }
  }
}

// Funciones---------------------------------------------------------------------------------
void caratula()
{
  system("clear");
  cout << "\n\n\n\n\n\n\n\n\n\n\t\t\t\t\tFinal Historia Sociocultural del Arte I" << endl;
  cout << "\t\t\t\t\tCátedra: Mauro." << endl;
  cout << "\t\t\t\t\tAño: 2023." << endl;
  cout << "\t\t\t\t\tDocente a cargo: Dra. Karina Mauro" << endl;
  cout << "\t\t\t\t\tUniversidad Nacional de las Artes" << endl;
  cout << "\t\t\t\t\t        DNI: 42.493.068" << endl; //- 42.493.068" << endl;
  cout << "\t\t\t\t\t             -Sol Puig Lacoste" << endl;
  cout << "\t\t\t\t\t        DNI: 44.261.991" << endl; //-- 44.261.991" << endl;
  cout << "\t\t\t\t\t             -Catalina Scaramuzza" << endl;
  cout << "\t\t\t\t\t        DNI: 45.629.298" << endl; //-- 45.629.298" << endl;
  cout << "\t\t\t\t\t             -Renato Felice Sandes Caccia" << endl;
  cout << "\t\t\t\t\t        DNI: 45.307.477" << endl; //-- 45.307.477" << endl;

  cout << "\n\n\n\t\t\t\t\tIngrese su nombre: ";
  cin >> nombre;

  cout << "\n\n\n\t\t\t\t\tPresione ENTER para continuar..." << endl;
  cin.ignore().get();

  system("clear");
}

void menu()
{
  system("clear");
  cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t" << nombre << endl;
  cout << "\n\t\t\t\t\t\tSeleccione una opción:" << endl;
  cout << "\t\t\t\t\t\t1-Jugar" << endl;
  cout << "\t\t\t\t\t\t2-Instrucciones" << endl;
  cout << "\t\t\t\t\t\t3-Bibliografía" << endl;
  cout << "\t\t\t\t\t\t4-Salir\v\v";

  cin >> opcion;

  switch (opcion)
  {
  case 1:
    menuActivo = false;
    jugar = true;
    break;
  case 2:
    system("clear");
    cout << R"(                                                                                                            
     ..... ...   ..   .''. ........ ......    ....  ...    ....     .... ....   .';,.   ...   .. .......   .''.  
     MMMMKoMMMX:dMX.0MMMMMoMMMMMMMMdMMMMMMWO'lMMMX cMMW .xNMMMM, cKMMMMKcMMMM;.OMMMMMX, MMMWd'MMcXMMMMMM;oWMMMMl 
     NMMMO:MMMMMMM0lMMMMMMdMMMMMMMM:MMMMMMMMWlMMMK ,MMX.WMMMMMM:kMMMMMMN;MMMM,XMMMMMMMW.NMMMMMMM,0MMMMWM'WMMMMMd 
     KMMMx,MMMMMMMO dWMMO   .MMMN  .MMMM:;MMK'MMMX .MMKlMMMW:   MMMM0.  'MMMM;MMMx.;MMM;0MMMMMMM.kMMM0:c ;XMMW.  
     OMMMo.MMxOWMMx   kMMl   NMM0   WMMMXWMl  XMMN .MM0.WMMN.   kMMMd   .MMMM.0MMx ;MMN kMXdNMMM.xMMM0l:   ;MMX  
     xMMMl.MM,  cKd .KWMN;   KMMk   XMMMlNMN, .0MMK0MM0 .kWMW00. cXMMX0x.MMMM  dWMWMMO. dM0  'xW.oMMMXKK  kXMMO  
      ...  ..        ...     ...    .... .;.     .''..     .''.    .'''  ....    ','.    ..       ......  ...    
                                                                                                              
                                                                                                              
        ';..................................................................................................:    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;    
        ,.                                                                                                  ;
        ,.                                                                                                  ;    
        ,.            Este juego consiste en una aventura conversacional basada en las tragedias            ;
        ,.             griegas Edipo rey y Antígona. Para disfrutar correctamente de ella debes             ; 
        ,.               elegir la historia que deseas jugar, presionar ENTER para pasar a la               ; 
        ,.                     siguiente pantalla y responder según el juego te lo pida                     ;
        ,.                                                                                                  ;
        ,.                                                                                                  ;
        ,.                                                                                                  ; 
        ,.                                                                                                  ;
        ,.                                                                                                  ;
        ,.                                  Apretá ENTER para volver...                                     ;  
        ,.                                                                                                  ;    
        ,.                                                                                                  ;                                                                                                     
        ,.                                                                                                  ;    
        ,.                                                                                                  ;      
        ,.                                                                                                  ;    
        .....................................................................................................    
                                                                                                              )";
    cin.ignore().get();
    break;
  case 3:
    system("clear");
    cout << R"(                                                                                                            

       'clllc'    ,c'  .;llll:.   .c:.     .;c'   .,col:.      ,cllc.  .;llll:.     .:c,     ,cllll.  .c;.    ,c:.      
      .xMKxkNNc  '0Mo  ;XWOd0W0'  oM0'     ;XWc  .xNKkKWO.   .kNXkxo.  ;XW0xKWX;    lWMO.   '0MXOOx'  dMO.   ,KMN:      
      '0Mo .kMd  :NN:  cWX; ;XN: .xMk.     cWX;  oW0' cWN:  .oW0,      cWX; ;XMl   ,KMM0'   :NNc     .OMd.  .xWWWc      
      :NWo.lK0,  lMK,  dM0;'xXd. '0Mo      dMO' '0Mo  cWX; 'o0Mo       dMO'.dWK,  .dNKXX;   lMXl.'.  ,KWl   :N0KMo      
      lMNOONX:  .xMk. .kMKxKWO.  ;XWc     .kMx. :NN:  oM0, :KNN: .c:. .kMXO0Kd'   :XOl0Wc  .xMWNNXc  cWX;  .kNldMx.     
     .xMO'.xMO. .OMd  ,KMo.;0Wo  lWK,     ,KMl  lMK, .kMk. lWMK, lW0' ,KMXXWd    .kMklKMl  .OMk;,'.  oM0'  lWKckMk.     
     .OMd .kMk. ;XWc  :NN: ;KWl  dMO.     :NN:  dM0' ;KWc  oMM0'.xMx. :NNllNX:   cNN00NMd  ;XWc     .kMx. '0WKOXM0'     
     ;XM0d0NO,  cWX;  oMNOxXNd. .OMXkdxc. oM0,  cWNxl0Wx.  cXWNxoKMo  oMK,.dWK; '0Wo..kMk. cWX;     '0Mo  oWO'.lWX;     
     'xxxdl;.   ;kl.  :kxxoc'   .okxxxx:  :kc.  .:xkkxc.   ..:xkkkx'  :kc. .okc.,xo.  :kc. ;kl.     .dx, .ox,  'xd'  

        ';..................................................................................................:    
        ,.                                                                                                  ;    
        ,.                         -La interpretación de los sueños, Sigmund Freud                          ;     
        ,.                                                                                                  ;   
        ,.                 -Reflexiones sobre la antigona de sofocles, Gabriela Gabrielidis,                ;    
        ,.                           revista melibea vol. 3, 2009, pp 43 - 50                               ;     
        ,.                                                                                                  ;
        ,.                         -https://www.youtube.com/watch?v=BMekZFC9noY                             ; 
        ,.                                                                                                  ;
        ,.                         -https://www.youtube.com/watch?v=Q1ftnXjUm6w                             ; 
        ,.                                                                                                  ;
        ,.                         -https://www.youtube.com/watch?v=f7Zn3fauXSw                             ;
        ,.                                                                                                  ;
        ,.  -https://es-la.facebook.com/ccengrama/videos/edipo-rey-de-pier-paolo-pasolini/746126203250780/  ;
        ,.                                                                                                  ;
        ,.                                -Antigona, tragedia de Sofocles                                   ; 
        ,.                                                                                                  ;
        ,.                                -Edipo Rey, tragedia Sofocles                                     ;
        ,.                                                                                                  ;    
        ,.                              -Daemonia Nymphe - Dance of the Satyrs                               ;
        ,.                                                                                                  ;
        ,.                                   Apretá ENTER para volver...                                    ;       
        ,.                                                                                                  ;    
        .....................................................................................................    
                                                                                                              )";
    cin.ignore().get();
    break;
  case 4:
    system("clear");
    cout << "salir" << endl;

    do
    {
      system("clear");
      cout << "\v\v\v\v\v\v\v\v\v\v\v\v\v\v\v\v\n\t\t\t\t\tEstás seguro que quieres salir? (si/no): ";
      cin >> siNo;

      if (siNo == "si" || siNo == "SI")
      {
        gameover = true;
        menuActivo = false;
        salirBucle = false;
        system("clear");
        cout << salida << endl;
      }
      else if (siNo == "no" || siNo == "NO")
      {
        salirBucle = false;
      }
      else
      {
        system("clear");
        cout << "\n\n\n\t\t\t\t Esa respuesta no existe, responde si/no" << endl;
        cout << "\n\n\n\t\t\t\t\tPresione ENTER para continuar..." << endl;

        cin.ignore().get();
      }

    } while (salirBucle);
    cin.ignore().get();
    break;
  default:
    break;
  }
}

void juego()
{
  int eleccionPersonaje;
  system("clear");
  cout << R"(
                                                                      .:l,
                                                                      .d0o.
                        ....    ....       .....       ........                .....                                    
                      .x000k'  l0000c    .o00000o.    lK00000000kl.  ;000Ko.    ,kK000O;
                      ,KMMMK,  dMMMMo    cNMMMMMNl    dMMMW  NMMMWx. lWMMMx.   .kMMMMMMO.
                      ,KMMMNxco0MMMWo   ,KMMW  MMK,  .dMMMN   MMMWx. lWMMMx.   oWMM  MMWd.
                      ,KMMMMMMMMMMMWo  .xWMM   MMWk. .xMMMMWWMMMW0;  cWMMMx.  :XMMW  WMMNc
                      ,KMMMWKOONMMMMo  lNMMMkcOMMMWo .dMMMN   NWMWK; cWMMMx. '0MMMXooNMMM0'
                      ,KMMMK; .xMMMMo ;XMMMMWWMMMMMX;.dMMMN   WWMMMo cWMMMx..xWMMMMMMMMMMWx.
                      ,KMMMK,  dMMMWo'OMMMW    WMMMk,dMMMMMMMMMWXx' cWMMMx.cNMMMKo   KMMMNc 

                                ';;;,.  .;;;;.  .;;;;.    ,;;;;.     .,;;;;.   
                                .kMWMN: .xMMMWl .xMWMWK;   XMWWMx.   .OWWWWWO.
                                .kMMMN: .xMMMWl .xMMMMMXc  NMMMMx.  .dWMMMMMWd.
                                .kMMMN: .xMMMWl .xMMMMMMN  XMMMMx.  :XMM   MMXc 
                                .kMMMN: .xMMMWl .xMMMNKNMNXNMMMMx. '0MMM   MMM0' 
                                .xMMMWd':0MMMNc .xMMMX  MMMMMMMx.. WMMM0d0MMMWx. 
                                :XMMMWNNMMMWk. .xMMMX   KMMMMMMx  NMMMWNNNWMMMNc 
                                  'd0XWWWNKkc.  .dXXX0   , OXXXXX ;kXXXK  lKXXXk' 

                                  .:ccc'   .;ccc:.'cccccccc;. .,ccccccccccc;. 
                                  cNMWMO.  cNMMMO,oMMMMMMMMX; '0MMMMMMMMMMK:
                                  .xWMMWl  0MMMX: oMMMMKdooc.    kkKWMMMWO,  
                                    '0MMM0  WMMNl  oMM             'kWMMWx.  
                                    :XMMW  MMWx.  oMMMMWWWWx.    ,OWMMNo.
                                      lNMM  MM0'   oMMMM0oll;.   cXMMMWOc;
                                      .xWMMMMX;    oMM          dNMMMMMMMM 
                                      'x0000c     c00000000k:'lO00000000000l 
                                                                                      )";
  cout << "\n\n\t\t\t\t\t\tElige un personaje: ";
  cout << "\n\t\t\t\t\t\t1 - Edipo\n\t\t\t\t\t\t2 - Antígona\n\t\t\t\t\t\t3 - " << nombre << "\n\t\t\t\t\t\t";
  cin >> eleccionPersonaje;

  switch (eleccionPersonaje)
  {
  case 1:
    edipo();
    break;
  case 2:
    antigona();
    break;
  case 3:
    usuario();
    break;
  default:
    system("clear");
    cout << R"(
















                                              La opción ingresada no es válida  )";
    cin.ignore().get();
    break;
  }

  jugar = false;
  cin.ignore().get();
  system("clear");
  cout << R"( 


                                                                                                                                
                                                                                                                        
                                          .',,,;;;::'     .,,,'.    .',,.     ',,'                                      
                                          lWWMMMMMMMx.   ,KWMWK,    lWWMK,   :NMMk.                                     
                                         .xMMMNK000O:    cWMMMk.   .xMMMWo   lMMMd                                      
                                         '0MMNl..        dMMMMd    '0MMMMO.  dMMWl                                      
                                         ;XMMK,         .kMMMWl    :XMMMMNc .xMMX;                                      
                                         lWMMk.         ,KMMMX;    lWMXKWMx..OMM0'                                      
                                         dMMMXkxkkk;    :NMMMO'    dMMOoKMK,,KMMx.                                      
                                        .OMMMMMMMMN:    oMMMMx.   .OMMk'xMWo:XMMo                                       
                                        ;KMMNxlccc;.   .xMMMMo    ;XMMd cNMOkWMN:                                       
                                        cWMMO.         '0MMNK:    cWMMo .OMNNMM0'                                       
                                        oMMMd          ;XMMKd,    dMMWc  oWMMMMk.                                       
                                       .kMMWl          lWMMk;.   .kMMN:  ,KMMMMo                                        
                                       ,KMMX;          dMMMo.    ,KMMK,  .xMMMWc                                        
                                       :NMWO'         .OMMNc     :NMMO.   cNMWK,                                        
                                       .,,,.           ';,'.     .,,,.    .',,.     




                                                                                                                        
                                          Presione cualquier tecla + ENTER .
                                                                                                                                       
                                                                                         
    )";
  cin.ignore().get();

  gameover = true;
  menuActivo = false;
  salirBucle = false;
  system("clear");
  cout << salida << endl;
}

void antigona()
{
  // intro
  system("clear");
  cout << R"( 



                      .~~^      ~~~.  :~!: .^~~~!!!!. .~~^     :~!!!~     .^!7!^     .~!^   ^~~.     ^~~:       
                      G@@B.    ^@@@! .5@@~ !@@@@@@@@: ?@@5   ^P&@@&@P    !B@@@@@G:   ?@@#^  &@#^    !&@@?       
                     ?@@@&:    ?@@@P..G@&: :!!#@&J^^  5@@7  .B@&?::^:   ~@@G^:5@@Y   P@@@J :@@P.   .G@@@Y       
                    :#@#@@~    5@@&@^.#@G.   :#@B:   :G@@:  ?@@5        G@@~  ?@@Y  .B@&@B:~@@Y    ?@&&@P.      
                    5@B7@@7    #@G5@Y:@@J    7&@G    ~&@#   P@&7   .   ^@@G: .5@@?  ~#@5#@!7@@7   ^#@?G@B:      
                   !&@7^@@Y   ^&@Y!@&7@@!    Y@@Y    7@@5  ^B@&^ ~G#Y  J@@5  .B@@~  7@@7J@P5@#~   5@B.5@&^      
                  .P@@?Y@@P   ?@@?.B@B@#^    G@&7    Y@@7  !&@#  J@@J  5@@J  :@@B.  Y@@^~&@#@G.  ~@@P?B@@!      
                  7@@#B#@@#   5@&7 Y@@@G:   ^B@#:   .G@@^  7&@B  P@&!  G@@?  J@@?  .G@@..P@@@5  .B@&BB#@@7      
                 :&@B. :B@@: .B@&~ ^&@@Y    !@@B    ^@@#.  ^#@@YJ#@&:  J@@#Y5@@P.  ^&@#  7@@@?  J@@?  ?@@Y      
                 ?BB!  .5BG^ :PBP.  YBG!    7BB?    ~BBJ.   ~5B##BBY    7PB##P7.   ~BBY  :PBP^ :PB5:  ~BBJ. 









        
                   “La soberbia del hombre suele alejarlo de las obligaciones divinas, haciéndolo sentir
                      todopoderoso, pero entonces el destino es implacable y se presenta ante el hombre
                                destruyendo los castillos de arena por él levantados.”  )";
  cin.ignore().get();
  system("clear");

  cout << R"(




               Antígona se encontraba en un basto campo lleno de flores y un suave pasto, lo suficientemente 
                alto para recostarse cómodamente en él, pero no tanto como para taparle las vistas al cielo


    WWWWWWWWXdo0NKx: ;KWWWWWWWWWWWWWWWWWWXdo0NKx: ;KWWWWWWWWWWWWWWWWWWXdo0NKx: ;KWWWWWWWWWWWWWWWWWWXdo0NKx: ;KWWWWWW   
    WWWWWNNWO' cO:. .lOkdxKWWWWWWWWWWWNNWO' cO:. .lOkdxKWWWWWWWWWWWNNWO' cO:. .lOkdxKWWWWWWWWWWWNNWO' cO:. .lOkdxKWW
    WWWXo;;ox,.oo'';c:'..:0WWWWWWWWWXo;;ox,.oo'';c:'..:0WWWWWWWWWXo;;ox,.oo'';c:'..:0WWWWWWWWWXo;;ox,.oo'';c:'..:0WW
    WNXkc;;:xkooccdOOdlcco0NWWWWWWNXkc;;:xkooccdOOdlcco0NWWWWWWNXkc;;:xkooccdOOdlcco0NWWWWWWNXkc;;:xkooccdOOdlcco0NW
    Nx'.'cxKO:.  .,dXk:. .lXWWWWWNx'.'cxKO:.  .,dXk:. .lXWWWWWNx'.'cxKO:.  .,dXk:. .lXWWWWWNx'.'cxKO:.  .,dXk:. .lXW
    W0oc:cxKk:,;cxxoccldxkXWWWWWWW0oc:cxKk:,;cxxoccldxkXWWWWWWW0oc:cxKk:,;cxxoccldxkXWWWWWWW0oc:cxKk:,;cxxoccldxkXWW    
    W0;.'loccOk:d0kd;..oNWWWWWWWWW0;.'loccOk:d0kd;..oNWWWWWWWWW0;.'loccOk:d0kd;..oNWWWWWWWWW0;.'loccOk:d0kd;..oNWWWW
    W0od0d. ;o. ;c',:okKWWWNKOKWWW0od0d. ;o. ;c',:okKWWWNKOKWWW0od0d. ;o. ;c',:okKWWWNKOKWWW0od0d. ;o. ;c',:okKWWWNK
    WWWWNk,;kx,;dl,. :XWNOo;.,kWWWWWWNk,;kx,;dl,. :XWNOo;.,kWWWWWWNk,;kx,;dl,. :XWNOo;.,kWWWWWWNk,;kx,;dl,. :XWNOo;.
    WWWWWWNXWNNNWNXO:,kO:. .:0NWWWWWWWWNXWNNNWNXO:,kO:. .:0NWWWWWWWWNXWNNNWNXO:,kO:. .:0NWWWWWWWWNXWNNNWNXO:,kO:. .:
    WWWWWWWWWNWWWWWWKc:'  ;kNWWWWWWWWWWWWWNWWWWWWKc:'  ;kNWWWWWWWWWWWWWNWWWWWWKc:'  ;kNWWWWWWWWWWWWWNWWWWWWKc:'  ;kN
    WWWWNKxl;;cd0NWWWx. .dXWWWWWWWWWWNKxl;;cd0NWWWx. .dXWWWWWWWWWWNKxl;;cd0NWWWx. .dXWWWWWWWWWWNKxl;;cd0NWWWx. .dXWW
    WWWWNX0xl,. .cdONO.'ONWWWWWWWWWWWNX0xl,. .cdONO.'ONWWWWWWWWWWWNX0xl,. .cdONO.'ONWWWWWWWWWWWNX0xl,. .cdONO.'ONWWW
    WWWWWWWWWXOc.  .co,oNWWWWWWWWWWWWWWWWWXOc.  .co,oNWWWWWWWWWWWWWWWWWXOc.  .co,oNWWWWWWWWWWWWWWWWWXOc.  .co,oNWWWW
    WWWWWWWWWWWWKxoc,..lNWWWWWWWWWWWWWWWWWWWWKxoc,..lNWWWWWWWWWWWWWWWWWWWWKxoc,..lNWWWWWWWWWWWWWWWWWWWWKxoc,..lNWWWW
    WWWWWWWWWWWWWWWWXk;:KWWWWWWWWWWWWWWWWWWWWWWWWXk;:KWWWWWWWWWWWWWWWWWWWWWWWWXk;:KWWWWWWWWWWWWWWWWWWWWWWWWXk;:KWWWW
    WWWWWWWWWWWWWWWWWWk;xWWWWWWWWWWWWWWWWWWWWWWWWWWk;xWWWWWWWWWWWWWWWWWWWWWWWWWWk;xWWWWWWWWWWWWWWWWWWWWWWWWWWk;xWWWW
    WWWWWWWWWWWWWWWWWWO,lNWWWWWWWWWWWWWWWWWWWWWWWWWO,lNWWWWWWWWWWWWWWWWWWWWWWWWWO,lNWWWWWWWWWWWWWWWWWWWWWWWWWO,lNWWW


              De repente el ambiente empieza a nublarse y a verse borroso, ella empieza a mirar a los lados y
              ve como unos destellos de luz empiezan a girar a su alrededor. De a poco estos empiezan a tomar
               una forma corpórea y siente como de ellos emana un profundo enojo. Antígona empieza a sentir 
              miedo y se da cuenta que se trata de los dioses. Todas esas figuras se empiezan a personificar
                      en una sola, y Antígona no tarda en percatarse de quien es, la diosa Atenea.  )";

  cin.ignore().get();
  system("clear");

  cout << R"(
              Ella no tarda en hablar: “Veo que te encuentras muy tranquila lamentándote entre tus flores y
                pensamientos, ¿acaso tú y tu pueblo han olvidado una de nuestras leyes más importantes?”

                            .      ',....                                       .
                            .      ,;,....  .... .''..'''.':.                   .
                            .     ..,,........  .,:::,':kddXX;                  .
                            .    ...;c;.......  .,:,lOk;lldXNk      .           .
                            .   ....,:;:...,'   ',':clddxkc:0k       .          .
                            .  ......,','.. ..  .'',cddc:c',:.       ..         .
                            .  . .....;.....'.   .,.,,,.:l:;c.       ..         .
                            . .   ...;,..''.   ..'.'....,;'.c'      ....        .
                            .       ...'''.   .''......,,'.';'     .....        .
                            .  .    ...'..   .:;',c;;,,;lc,.;.    ......        .
                            .  ..    ..''.   .;:c;,,::c;olc,.,.... ....         .
                            .   ...   .'',,....ccllool;clcc,.';.......          .
                            .   .'....  ,,..',lxlcl;;,:l:.. .'..,.....          .
                            .    .''... .,.  ;xc,.,,'':c.. ...'.;:''.           .
                            .      .,....'...lo,;..'.,';;.......;::'            .
                            .        .'..'..'lc.'...'.'';c;.......'...          .
                            .          ..''',::.' .'',..;cll'..    ....,;'';,.  .
                            .             ..',:'.' .,;,.'::l:.     ...';;,''.   .
                            .             .'.':,c'.  ..'::..;'   ...',,...'.    .
                            .              ...,;xc... ...';..;.''',...  ..'.    .
                            .              .' ..ld,... ..  .,:,,,'.. .',,:.     .
                            .               :...,ol..'....  'lc,;,';c:cc:'      .
                            .               '. .':l:,,,.... .;c:cl,:lcll;       .
                            .               .,  .;,:,,;'.... .:lll::ccl;        .
                            .                ;.  .'::;::......,colccl;,         .
                            .                '.....,;;;;' . ..';lclc:.          .
                            .               ..'',',,,,:c, . ..,,ol:'            .
                            .           ..,:::;'.....coo' . .'.':....           .
                            .      ....,',;',:''''.;cloo. . ....'  ...          .
                            .       ..':;;.::,,,'.:oooo; .  . .',....''         .
                            .        ,,'.,..,..';:lccc:..    ....'.   ...       .
                            .       ':,.........,;,,,'..  ..'..  ....   ...     .
                            .      .',,'.........';,'...,;;'..    .....   ...   .
                            .           .............','.''''......             .
                            .                                                   .
                            .....................................................  )";

  cin.ignore().get();
  system("clear");

  cout << R"(


                                                                                      /; \    ___
                                                                                     / ; /\  /   \
                                                                                     \  /  \/\ ___\
                                                                                      \/    \
                                                                                            /   
                                                                                           /
                                                                                           \
                                                                                            \______
                                                                                                    \_____




              Antígona claramente sabe a lo que hacia referencia la diosa, y ahí supo que ya no iba a poder
               huir mas del tema: “Cada minuto que pasa solo pienso con más fuerza en mi hermano y en su
                 indigno lecho de muerte, ¿pero qué puede hacer una mujer como yo más que lamentarse y
                                          obedecer las leyes del nuevo rey?”  )";

  cin.ignore().get();
  system("clear");

  cout << R"(
               Atenea no se ve muy conforme con la respuesta y vuelve a hablar con un tono aún más severo:
                “Yo soy mujer y estoy aquí, haciendo algo. ¿No me ves con el suficiente poder y por eso
              defiendes las leyes de los hombres en vez de las de los dioses? Si nadie en tu pueblo se atreve
              a reaccionar entonces es tu deber ir y darle un entierro a tu hermano, ¡como los dioses mandamos!”
                                                                              .     
                                                                             .:     
                                       ..                                   'c,     
                                      .',c;.               ,:clol:'        'ox.     
                                      .,cddc               ,x0000KKx:      ,o.      
                                      .,lolo.      'c.       .';dkOkkx    .d.       
                                       .,:lokl,:xcll.       .,;:cokOkOl   o,        
                                        .,:ldl:'ooc.     .xcoddxkkxOxOd  ,o         
                                         'cool:,l;        ,:::x00kkOOk. .k.         
                                        .olcl;..,' .,'     ;',oK0d;Kd.  l;          
                                          ...  .;locl:.   ..dd:kX0:X.  ;cc.         
                                             .ldkKo,;:cc::,;c;,cd0dkc  Oxl          
                                              .col:cxOOkkd:...',;,c::.lcOx.         
                                                     ..dd:,c,....:l:,dx:cl          
                                                       .;::'....,oxkoOO:o;          
                                                       ,c;;,'.';lxxK0KKxO'          
                                                      .'';,;:codkk00k.clo.          
                                                 ... ..cl:ccldd;,o0K,               
                                                 .,;dxok:';cxOd..O00'               
                                                ,oxlK0doc;:lO0ko,dKx                
                                                ,xkcx0ldcodx00K0;lx:                
                                              .:xddl,xcdlc;cddx0Od .                
                                             'lxdoko,;clxooxd:::0xc                 
                                           .,dxdddOk:;c:ddldd;:oxodl                
                                          .:oOkxxxx0o;c:l;lxoooOl,col               
                                          cl0OkkkkOKkdcc:codlOKOo,;cd,.             
                                         .lx00OOOO000Od:,odll0KKKxcdox,             
                                         clK000KK00O0Kk::cl:oX0KX0Okkc              
                                         dxXKKKKK0oO00kllclc0K0K00xOl               
                                         d0XXKKKK',ox0OddcooXK0K0ddd                
                                         oXXXXXK, .  lOxxco00KXKkxOo                
                                         oXXXXX;     oOxxdO0OKXKkkKO                
                                         cXXXK;      'oddO0x0KXKxk00;               
                                         '0XK'        cdoKxx0XOdO0O0k.              
                                          xO.     ....ckxKdxO00ox000Oxc,...   )";
  // DECISIÓN

  cin.ignore().get();

  int decisionAntigona;
  do
  {
    system("clear");
    cout << R"( 
                                                                                        


                        











                    Es momento de tomar una decisión... ¿Obedecerás el camino de la ley y no sepultarás a
                       tu querido hermano o te dejarás guiar por el camino de los dioses, de las leyes
                                divinas, arriesgándote a sufrir los castigos del rey Creonte?        
                                
                                1 - Obedecer al rey
                                2 - Obedecer a Atenea  
                                          )";
    cin >> decisionAntigona;
    switch (decisionAntigona)
    {
    case 1:
      system("clear");
      cout << R"(
















                           Has elegido desobedecer las leyes divinas y no sepultar a tu hermano  )";
      cin.ignore().get();
      break;
    case 2:
      system("clear");
      cout << R"(
















                            Has elegido desobedecer las leyes del rey y sepultar a tu hermano  )";
      cin.ignore().get();
      break;
    default:
      system("clear");
      cout << R"(
















                                                  La opción ingresada no es válida  )";
      cin.ignore().get();
      break;
    }

  } while ((decisionAntigona != 1) && (decisionAntigona != 2));

  if (decisionAntigona == 1)
  {
    system("clear");
    cout << R"(













                Antígona ante la reacción de la diosa empieza a sentirse alterada y asustada, pero responde:
                   “¡Jamás me atrevería a pensar en anteponer tus leyes por sobre las de los hombres!”  )";
    cin.ignore().get();
    cout << R"( 
                Atenea responde: “Quizás no lo has pensado, pero tu inacción ante lo que está ocurriendo
                                          dice mucho más que tus pensamientos”  )";
    cin.ignore().get();
    cout << R"(
                Antígona encuentra sentido en sus palabras, pero el miedo de las consecuencias de accionar
                 la hacen responder: “Pero si hago algo solo me espera la muerte, eso ha dicho Creonte…”  )";
    cin.ignore().get();
    system("clear");
    cout << R"(
                    Atenea ya sin paciencia responde: “Entonces suerte en conciliar el sueño en las próximas
                     noches de tu vida, porque la culpa que sentirás solo hará que los dioses te atormenten 
                                 cada noche. Y ruega porque no haya otra peste en tu ciudad”

                                                                              .     
                                                                             .:     
                                       ..                                   'c,     
                                      .',c;.               ,:clol:'        'ox.     
                                      .,cddc               ,x0000KKx:      ,o.      
                                      .,lolo.      'c.       .';dkOkkx    .d.       
                                       .,:lokl,:xcll.       .,;:cokOkOl   o,        
                                        .,:ldl:'ooc.     .xcoddxkkxOxOd  ,o         
                                         'cool:,l;        ,:::x00kkOOk. .k.         
                                        .olcl;..,' .,'     ;',oK0d;Kd.  l;          
                                          ...  .;locl:.   ..dd:kX0:X.  ;cc.         
                                             .ldkKo,;:cc::,;c;,cd0dkc  Oxl          
                                              .col:cxOOkkd:...',;,c::.lcOx.         
                                                     ..dd:,c,....:l:,dx:cl          
                                                       .;::'....,oxkoOO:o;          
                                                       ,c;;,'.';lxxK0KKxO'          
                                                      .'';,;:codkk00k.clo.          
                                                 ... ..cl:ccldd;,o0K,               
                                                 .,;dxok:';cxOd..O00'               
                                                ,oxlK0doc;:lO0ko,dKx                
                                                ,xkcx0ldcodx00K0;lx:                
                                              .:xddl,xcdlc;cddx0Od .                
                                             'lxdoko,;clxooxd:::0xc                 
                                           .,dxdddOk:;c:ddldd;:oxodl                
                                          .:oOkxxxx0o;c:l;lxoooOl,col               
                                          cl0OkkkkOKkdcc:codlOKOo,;cd,.             
                                         .lx00OOOO000Od:,odll0KKKxcdox,             
                                         clK000KK00O0Kk::cl:oX0KX0Okkc              
                                         dxXKKKKK0oO00kllclc0K0K00xOl               
                                         d0XXKKKK',ox0OddcooXK0K0ddd                
                                         oXXXXXK, .  lOxxco00KXKkxOo                
                                         oXXXXX;     oOxxdO0OKXKkkKO                
                                         cXXXK;      'oddO0x0KXKxk00;               
                                         '0XK'        cdoKxx0XOdO0O0k.              
                                          xO.     ....ckxKdxO00ox000Oxc,...   )";
    cin.ignore().get();
    system("clear");
    cout << R"(







                                   Atenea se va y Antígona deja de sentir el miedo en todo
                                   su cuerpo, pero ahora no puede dejar de sentirse vacía...
         
         

    WWWWWWWWXdo0NKx: ;KWWWWWWWWWWWWWWWWWWXdo0NKx: ;KWWWWWWWWWWWWWWWWWWXdo0NKx: ;KWWWWWWWWWWWWWWWWWWXdo0NKx: ;KWWWWWW   
    WWWWWNNWO' cO:. .lOkdxKWWWWWWWWWWWNNWO' cO:. .lOkdxKWWWWWWWWWWWNNWO' cO:. .lOkdxKWWWWWWWWWWWNNWO' cO:. .lOkdxKWW
    WWWXo;;ox,.oo'';c:'..:0WWWWWWWWWXo;;ox,.oo'';c:'..:0WWWWWWWWWXo;;ox,.oo'';c:'..:0WWWWWWWWWXo;;ox,.oo'';c:'..:0WW
    WNXkc;;:xkooccdOOdlcco0NWWWWWWNXkc;;:xkooccdOOdlcco0NWWWWWWNXkc;;:xkooccdOOdlcco0NWWWWWWNXkc;;:xkooccdOOdlcco0NW
    Nx'.'cxKO:.  .,dXk:. .lXWWWWWNx'.'cxKO:.  .,dXk:. .lXWWWWWNx'.'cxKO:.  .,dXk:. .lXWWWWWNx'.'cxKO:.  .,dXk:. .lXW
    W0oc:cxKk:,;cxxoccldxkXWWWWWWW0oc:cxKk:,;cxxoccldxkXWWWWWWW0oc:cxKk:,;cxxoccldxkXWWWWWWW0oc:cxKk:,;cxxoccldxkXWW    
    W0;.'loccOk:d0kd;..oNWWWWWWWWW0;.'loccOk:d0kd;..oNWWWWWWWWW0;.'loccOk:d0kd;..oNWWWWWWWWW0;.'loccOk:d0kd;..oNWWWW
    W0od0d. ;o. ;c',:okKWWWNKOKWWW0od0d. ;o. ;c',:okKWWWNKOKWWW0od0d. ;o. ;c',:okKWWWNKOKWWW0od0d. ;o. ;c',:okKWWWNK
    WWWWNk,;kx,;dl,. :XWNOo;.,kWWWWWWNk,;kx,;dl,. :XWNOo;.,kWWWWWWNk,;kx,;dl,. :XWNOo;.,kWWWWWWNk,;kx,;dl,. :XWNOo;.
    WWWWWWNXWNNNWNXO:,kO:. .:0NWWWWWWWWNXWNNNWNXO:,kO:. .:0NWWWWWWWWNXWNNNWNXO:,kO:. .:0NWWWWWWWWNXWNNNWNXO:,kO:. .:
    WWWWWWWWWNWWWWWWKc:'  ;kNWWWWWWWWWWWWWNWWWWWWKc:'  ;kNWWWWWWWWWWWWWNWWWWWWKc:'  ;kNWWWWWWWWWWWWWNWWWWWWKc:'  ;kN
    WWWWNKxl;;cd0NWWWx. .dXWWWWWWWWWWNKxl;;cd0NWWWx. .dXWWWWWWWWWWNKxl;;cd0NWWWx. .dXWWWWWWWWWWNKxl;;cd0NWWWx. .dXWW
    WWWWNX0xl,. .cdONO.'ONWWWWWWWWWWWNX0xl,. .cdONO.'ONWWWWWWWWWWWNX0xl,. .cdONO.'ONWWWWWWWWWWWNX0xl,. .cdONO.'ONWWW
    WWWWWWWWWXOc.  .co,oNWWWWWWWWWWWWWWWWWXOc.  .co,oNWWWWWWWWWWWWWWWWWXOc.  .co,oNWWWWWWWWWWWWWWWWWXOc.  .co,oNWWWW
    WWWWWWWWWWWWKxoc,..lNWWWWWWWWWWWWWWWWWWWWKxoc,..lNWWWWWWWWWWWWWWWWWWWWKxoc,..lNWWWWWWWWWWWWWWWWWWWWKxoc,..lNWWWW
    WWWWWWWWWWWWWWWWXk;:KWWWWWWWWWWWWWWWWWWWWWWWWXk;:KWWWWWWWWWWWWWWWWWWWWWWWWXk;:KWWWWWWWWWWWWWWWWWWWWWWWWXk;:KWWWW
    WWWWWWWWWWWWWWWWWWk;xWWWWWWWWWWWWWWWWWWWWWWWWWWk;xWWWWWWWWWWWWWWWWWWWWWWWWWWk;xWWWWWWWWWWWWWWWWWWWWWWWWWWk;xWWWW
    WWWWWWWWWWWWWWWWWWO,lNWWWWWWWWWWWWWWWWWWWWWWWWWO,lNWWWWWWWWWWWWWWWWWWWWWWWWWO,lNWWWWWWWWWWWWWWWWWWWWWWWWWO,lNWWW )";
  }
  else if (decisionAntigona == 2)
  {
    system("clear");
    cout << R"(
















                Antígona ante la reacción de la diosa empieza a sentirse alterada y asustada, pero responde:
                   “¡Jamás me atrevería a pensar en anteponer tus leyes por sobre las de los hombres!”  )";
    cin.ignore().get();
    cout << R"( 
                Atenea responde: “Quizás no lo has pensado, pero tu inacción ante lo que está ocurriendo
                                         dice mucho más que tus pensamientos”  )";
    cin.ignore().get();
    system("clear");
    cout << R"(
                 Antígona encuentra sentido en sus palabras y despierta repentinamente, ve a su alrededor y
                lo único que ve es que se encuentra en su habitación. La aparición de la mismísima Atenea en
                su sueño no fue una simple coincidencia, sus palabras hicieron que inevitablemente sintiera la
                                      urgencia de hacer lo que ya sabía que debía hacer.  
                             
                       ...............                            ...::::::^^^^:::::::..::^!!~!7????????7~:        
                   .:~!7777777777777777!!~:.               .::^~!7777??????????JJJYYY5555PPPP~.7?7777777???7~:     
               .^!7???????????????????????7!~^:::::::^^~!77?????????77?7^^5PPPPPPPPPPPPPPPPP7.:7?777777777???~    
               ^????77777777777777777777777??????????????????7777777777?!.:5PPPPPPPPPPPPPPPPPJ..^??7777777777?7.   
                !?77777777777777777777777777777777777777777777777777777?^.:5PPPPPPPP5PPPPPPPP5:..~7?7777777777?^   
                :??77777777777777777777777777777777777777777???????????7:.:5PPPPPPPP!:~7?5PPPP^...~7?777777777?!   
                 ~?77777777777??77?7777777777777?????777777777777777777~..:5PPPPPPPPP7...^PPPP!...:!777??7777??^   
                 .7?77777???7777!777?77????777777777777!!!!!!!!!!!!!!!!:..:5PPPPPPPPPP~...!PPPJ....^!!77777??7:    
                  ~?7??77777!!!!!!!!777777777!!!!!!!!!!!!!!!!!!!!!!!!!~...:5PPPPPPPPPP7....?PP5:...:!!!!!!77~.     
                  7?777!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!:...^PPPPPPPPPPG?....!PPP^....^!!!!!!:       
                 :7!!??7!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!~....^PPY7??JJYJ!^....?PPP!.....~!!!!~        
                 !!!5@@&?!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!^....^PPP7..........^?PPPPJ.....:!!!!!!^:     
                :7!G@@@@Y!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!.....~PPPP?~^:::.:!YPPPPPPY......~!!!!!7!!^.  
                ~!!Y@@@P!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!^.....~PPPPPPPP55Y5PPPPPPPP5:......^~~!!!!!7~  
               :!!!7&@&7!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!~......!PPPPPPPPPPPPPPPPPPPP5:......:^^^^^^~~:  
               ~!!!7#@@?!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!:......^PPPPPPPPPPPPPPPPPPPP5:.......:^^^^^^^.  
               ^!!!!G@@5!!!!!!!!!7JJJJ?!!!!!!!!!!!!!!!!!!!!!~~~~~^:........~??7777777777!!!!!!!~.:::::^^^^^^^^^^   
                :!!!P@@G!!!!!!!75BGGPP#G?!!!!!!!!!!~~~^^^^^^^^^^~!!!!!~~~^^:::^^^^^^^^^^^^~JY5P5~^^^^^^^^^^^^^^:   
                .!!!Y@@#7!!!!75&@J!777?PGGJJGP55Y?7777!7777?YPG#&@@@@@@@&&#PY?!~^^^^^^^^^^J@@@@@B^^^^^^^^^^^^^^:   
                :7!!J@@@?!!~?B@@@G7777!!Y@@@#?!!!?@@&&#####BBBGPP5YYYYY55PG#@@@&BGPYJ7!^^:7PB@@#!^^^^^^^^^^^^^^.   
                ^7!!7&@@Y^~!5G&@@@B5YJP##&@Y.    7@5???77777777??J????7777777?Y5PB#&&@@#PJ!^^B@P^^^^^^^^^^^^^^^:   
                ~!!77#@@G?GBYY@@@@@@@@@@P&&.     G@YJJJJJJJJJJJJJJJJJJJJJJJ????777777?YG#&@#5#@B?????7777~^^^^^^.  
                !????B@@#Y@P~J@#B@G#@5&@@@P     :&B7?JJJJJJJJJJJJJJJJJJJJJJJJJJJJJJ?777777P@#&@B?????JJJJJ!^^^^^^  
               :?????G@@@5#@&&#PBGPG#GB#&@J     7@5777??JJJJJJJJJJJJJJJJJJJJJJJJJJJJJ?777!Y@@@@#???????????7~^^^^: 
               .?????5@@@&@#7^. :   :.. 5@~     P@?777777??JJJJJJJJJJJJJJJJJJJJJJJJJJJ?777Y@@@@#???????????J?7!~~^ 
                !J???Y@@@@@J            B&:    .&#7777777777?JJJJJJJJJJJJJJJJJJJJJJJJJ?777J@@@@&J????????????JJJ!  
                :J???J&@@@@B           :@G     !@57777777777777??JJJJJJJJJJJJJJJJJJJJ?7777?@@@@&J?????????????J!   
                 7J??J&@@@@@5?77!!~~^^^7@Y     5@J77777777777777777?JJJJJJJJJJJJJJJJ?77777?&@@@&J??????????????.   
                 :J???#@@@@@@@@@@@&&&&&&@!    .##777777777777777777777?????????????77777777&@@@@Y?????????????J~   
                  7J??G@@@GJJJJJJJJJJJJ#&:    !@P!77777777777777777777!77777777777777777775@@#@@P???????????????^  
                  ^JJ?B@@@Y???????????J&#. .. 5@G5555555PPPPPPPP555555YYYYYYYYYYYYYY55PPB&&B5Y@@G???JJJJJJ???????: 
                  .!!!B@@#!~~~~~~~~~~~?&&BB###@&PPGGPPPP55YYYYYYYYYY55555PPPPPPPP555555YJ?!~~~B@#!!!!!!!!7??????J?:
                  ^~~~#@@P^~~~~~~~~~~~~!!777????77!!~~~^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^~~~~^J@&!~~~~~~~~!??????J7  )";

    cin.ignore().get();
    system("clear");
    cout << R"(

                    Esa misma noche, Antígona decidió que iba a darle un entierro digno a su hermano Polínices,
                           e iba a lograr que se cumplan las leyes de los dioses cueste lo que cueste.


                       ...............                            ...::::::^^^^:::::::..::^!!~!7????????7~:        
                   .:~!7777777777777777!!~:.               .::^~!7777??????????JJJYYY5555PPPP~.7?7777777???7~:     
               .^!7???????????????????????7!~^:::::::^^~!77?????????77?7^^5PPPPPPPPPPPPPPPPP7.:7?777777777???~    
               ^????77777777777777777777777??????????????????7777777777?!.:5PPPPPPPPPPPPPPPPPJ..^??7777777777?7.   
                !?77777777777777777777777777777777777777777777777777777?^.:5PPPPPPPP5PPPPPPPP5:..~7?7777777777?^   
                :??77777777777777777777777777777777777777777???????????7:.:5PPPPPPPP!:~7?5PPPP^...~7?777777777?!   
                 ~?77777777777??77?7777777777777?????777777777777777777~..:5PPPPPPPPP7...^PPPP!...:!777??7777??^   
                 .7?77777???7777!777?77????777777777777!!!!!!!!!!!!!!!!:..:5PPPPPPPPPP~...!PPPJ....^!!77777??7:    
                  ~?7??77777!!!!!!!!777777777!!!!!!!!!!!!!!!!!!!!!!!!!~...:5PPPPPPPPPP7....?PP5:...:!!!!!!77~.     
                  7?777!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!:...^PPPPPPPPPPG?....!PPP^....^!!!!!!:       
                 :7!!??7!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!~....^PPY7??JJYJ!^....?PPP!.....~!!!!~        
                 !!!5@@&?!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!^....^PPP7..........^?PPPPJ.....:!!!!!!^:     
                :7!G@@@@Y!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!.....~PPPP?~^:::.:!YPPPPPPY......~!!!!!7!!^.  
                ~!!Y@@@P!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!^.....~PPPPPPPP55Y5PPPPPPPP5:......^~~!!!!!7~  
               :!!!7&@&7!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!~......!PPPPPPPPPPPPPPPPPPPP5:......:^^^^^^~~:  
               ~!!!7#@@?!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!:......^PPPPPPPPPPPPPPPPPPPP5:.......:^^^^^^^.  
               ^!!!!G@@5!!!!!!!!!7JJJJ?!!!!!!!!!!!!!!!!!!!!!~~~~~^:........~??7777777777!!!!!!!~.:::::^^^^^^^^^^   
                :!!!P@@G!!!!!!!75BGGPP#G?!!!!!!!!!!~~~^^^^^^^^^^~!!!!!~~~^^:::^^^^^^^^^^^^~JY5P5~^^^^^^^^^^^^^^:   
                .!!!Y@@#7!!!!75&@J!777?PGGJJGP55Y?7777!7777?YPG#&@@@@@@@&&#PY?!~^^^^^^^^^^J@@@@@B^^^^^^^^^^^^^^:   
                :7!!J@@@?!!~?B@@@G7777!!Y@@@#?!!!?@@&&#####BBBGPP5YYYYY55PG#@@@&BGPYJ7!^^:7PB@@#!^^^^^^^^^^^^^^.   
                ^7!!7&@@Y^~!5G&@@@B5YJP##&@Y.    7@5???77777777??J????7777777?Y5PB#&&@@#PJ!^^B@P^^^^^^^^^^^^^^^:   
                ~!!77#@@G?GBYY@@@@@@@@@@P&&.     G@YJJJJJJJJJJJJJJJJJJJJJJJ????777777?YG#&@#5#@B?????7777~^^^^^^.  
                !????B@@#Y@P~J@#B@G#@5&@@@P     :&B7?JJJJJJJJJJJJJJJJJJJJJJJJJJJJJJ?777777P@#&@B?????JJJJJ!^^^^^^  
               :?????G@@@5#@&&#PBGPG#GB#&@J     7@5777??JJJJJJJJJJJJJJJJJJJJJJJJJJJJJ?777!Y@@@@#???????????7~^^^^: 
               .?????5@@@&@#7^. :   :.. 5@~     P@?777777??JJJJJJJJJJJJJJJJJJJJJJJJJJJ?777Y@@@@#???????????J?7!~~^ 
                !J???Y@@@@@J            B&:    .&#7777777777?JJJJJJJJJJJJJJJJJJJJJJJJJ?777J@@@@&J????????????JJJ!  
                :J???J&@@@@B           :@G     !@57777777777777??JJJJJJJJJJJJJJJJJJJJ?7777?@@@@&J?????????????J!   
                 7J??J&@@@@@5?77!!~~^^^7@Y     5@J77777777777777777?JJJJJJJJJJJJJJJJ?77777?&@@@&J??????????????.   
                 :J???#@@@@@@@@@@@&&&&&&@!    .##777777777777777777777?????????????77777777&@@@@Y?????????????J~   
                  7J??G@@@GJJJJJJJJJJJJ#&:    !@P!77777777777777777777!77777777777777777775@@#@@P???????????????^  
                  ^JJ?B@@@Y???????????J&#. .. 5@G5555555PPPPPPPP555555YYYYYYYYYYYYYY55PPB&&B5Y@@G???JJJJJJ???????: 
                  .!!!B@@#!~~~~~~~~~~~?&&BB###@&PPGGPPPP55YYYYYYYYYY55555PPPPPPPP555555YJ?!~~~B@#!!!!!!!!7??????J?:
                  ^~~~#@@P^~~~~~~~~~~~~!!777????77!!~~~^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^~~~~^J@&!~~~~~~~~!??????J7  )";
  }
}

void edipo()
{
  int arma;
  system("clear");
  cout << R"( 


                          .........      ........           ...       ........             .....                        
                        ;00KKKXXXXx.   .lKKXXXXXKkl.      ;000Kd.   .lKKXXXXXKOd,       'oOKNNXKk:.                     
                        oMMMMMWWWWo    '0MMWX0KNMMM0'     oMMMMd.   '0MMWX0KWMMMX:     cXMMNKKWMMWd.                    
                       .kMMWx,,,''.    ;XMMK;..:KMMMo    .kMMMWl    ;XMMK;..:0MMMd    :XMM0:..lNMMX;                    
                       '0MMX:          lWMMk.  .xMMMd    '0MMMX:    lWMMk.   dMMMd   .kMMNc   ,KMMN:                    
                       :NMM0'          dMMMd   .xMMMo    :NMMM0'    dMMMd   .kMMWl   :NMMO'   ,KMMX;                    
                       lMMMXxoood,    .OMMWc   .OMMMl    oMMMMx.   .kMMWc  .oNMM0'   dMMMd    :NMM0,                    
                      .xMMMMMMMMNc    ,KMMX;   ,KMMN:   .xMMMMo    ,KMMW0xOXWMW0,   .OMMWl    oMMMk.                    
                      '0MMW0dddoc.    cWMMO.   :NMM0'   'OMMMN:    cWMMMMMWX0xc.    ,KMMN:   .xMMMd                     
                      ;XMMK,          oMMMx.   oMMMx.   ;XMMMK,    oMMMOc;,..       :NMMK,   '0MMNc                     
                      lWMMk.         .kMMMo   .OMMWc    cWMMMk.   .kMMMo            cWMMO.   :NMMO.                     
                      dMMMd          '0MMN:  .xWMMO.    dMMMMd    '0MMN:            cWMM0'  .kMMWl                      
                     .OMMMXkkOOOO;   :NMMWOxOXWMMK,    .OMMWNc    :NMMK,            ;XMMWOllOWMWx.                      
                     ,KMMMMMMMMMN:   lMMMMMMMWN0o.     ,KMMXO;    lMMMk.             :KWMMMMMWXo.                       
                     .clllccccc:,.   ,lllccc:,.        .cll;'.    'llc'               .;lodol;.      









                 “Te encuentras atemorizado por la reciente profecía que te han contado. El oráculo 
                de delfos describió tu destino como trágico y fatídico,en el cual matarás a tu padre, 
                 para luego casarte y procrear una descendencia con tu propia madre. Pareciera algo
                impensable, pero como el oráculo es fuente divina, prefieres tomar recaudos y  evitar 
                 las desgracias que te deparan. Por eso, decides escaparte de la ciudad en la que te 
              criaste, Corinto,y buscar suerte en  otro lugar lo más lejos posible de ese destino atroz” 
                                                                                                       
                                                                                                         
                                                                                                            )";
  cin.ignore().get();
  do
  {

    system("clear");

    cout << R"( 









                            “Puedes llevarte contigo un elemento que te servirá en el viaje”



                           1                                                          2
                       Una espada                                                 Un bastón 
             Para defenderte contra los enemigos.                   Para aligerar el desgaste físico del viaje.   
                                                                                                                                                    
                                                         )";

    cin >> arma;

    if (arma == 1)
    {
      system("clear");
      cout << R"(       
        ......................................................................  . :&@@@@@@@@@@@@@@@@@@@@@@@
        .....................................................................^^^^^~B#####?~~~~~~~~~~~?@@@@@@
        ....................................................................!@@@@@&!~~~~~~~~~~~~~~~~~?@@@@@@
        ...............................................................     ~@@@@@&!~~~~~~~~~~~~~~~~^?@@@@@@
        ..............................................................:~~~~~7#BBB#B!~~~~~~~~~~~!????7JBBBBBB
        ............................................................. J@@@@@B~~~~~~~~~~~~~~~~~~5@@@@@G. .. .
        .........................................................  .  J@@@@@B~~~~~~~~~~~~~~~~~^5@@@@@G .....
        ........................................................~!!~!!YBBBBBP~~~~~~~~~~~~7?????5GGGGBY......
        ....................................................... G@@@@@5^~~~~~~~~~~~~~~~~~B@@@@@J  .  .......
        ..................................................      G@@@@@5~~~~~~~~~~~~~~~~~^B@@@@@Y ...........
        ..................................................!7!!7!5GGGGBJ~~~~~~~~~~~~JJJJJJ5GPPPG7 ...........
        .................................................:&@@@@@?^~~~~~~~~~~~~~~~~!&@@@@@~     .............
        ............             ...................     :&@@@@@?~~~~~~~~~~~~~~~~~!@@@@@@! .................
        ............~77?77??7??77..................:??7???PGGGGG7~~~~~~~~~~~!YYYYYY5555P5^ .................
        ........... Y@@@@@@@@@@@&:................ !@@@@@@!~~~~~~~~~~~~~~~~~?@@@@@&.     ...................
        ........... J@@@@@@@@@@@&.      .....      !@@@@@@!~~~~~~~~~~~~~~~~^?@@@@@&:........................
        ........... J@@@@@&PPPPPPJ??J??^.... ~J??J?JPPPPP5!~~~~~~~~~~~?YYYYYY5YY5YJ.........................
        ........... J@@@@@B^~~~^!@@@@@@! ... Y@@@@@B^~~~~~~~~~~~~~~~~~5@@@@@G      .........................
        ........... Y@@@@@B^~~~^!&@@@@@~     J@@@@@B~~~~~~~~~~~~~~~~~^5@@@@@G...............................
        ........... !YJJJJY555555555555YJJJYJY55555J~~~~~~~~~~~~J55555YJJJJY7...............................
        ............      ~@@@@@&!~~~~^B@@@@@5^~~~~~~~~~~~~~~~~~B@@@@@J      ...............................
        ................. !@@@@@&!~~~~~B@@@@@5~~~~~~~~~~~~~~~~~^B@@@@@Y ....................................
        ................. !@@@@@&!~~~~~B@@@@@5~~~~~~~~~~~!5PPPPPJ????J~ ....................................
        ................. !@@@@@&!~~~~~B@@@@@5~~~~~~~~~~~!@@@@@@~     ......................................
        ................. !@@@@@@!~~~~^B@@@@@5^~~~~~~~~~~!@@@@@@! ..........................................
        ................. :?7??7?PGGGGGYYYYYJ5GGGGGGGGGGGP??77??:...........................................
        ...................     .&@@@@@?^~~~^5@@@@@@@@@@@&.     ............................................
        ...................     :&@@@@@?^~~~^5@@@@@@@@@@@&:     ............................................
        ................. ^PPPPPPJJJJJJPGGGGG5JJJJJJJJJJJJPPPPPP^...........................................
        ................. !@@@@@@!~~~~^B@@@@@5^~~~~~~~~~~!@@@@@@! ..........................................
        ................. !@@@@@&!~~~~~B@@@@@5^~~~~~~~~~~!&@@@@@! ... ......................................
        ........... 7BGGGGP?????JGBBBBB?!~!!~YBBBBBBBBBBBGJ?????5GGGGG7 ....................................
        ........... J@@@@@B^~~~~!&@@@@@~ .   J@@@@@@@@@@@&!~~~~^B@@@@@Y ....................................
        ........... J@@@@@B~~~~~!&@@@@@! ... J@@@@@@@@@@@&!~~~~~G@@@@@J ....................................
        BBBBBBBBBBBB#@@@@@&BBBB#B!~~~~~:.....^~~~~~~~~^~~~B#BBBB&@@@@@J ....................................
        @@@@@@@@@@@@@@@@@@@@@@@@&.    ........ .   .  .  :&@@@@@@@@@@@J ....................................
        @@@@@@@@@@@@@@@@@@@@@@@@#:.......................:#@@@@@@@@@@@J ....................................
        @@@@@@Y77777P@@@@@B^^^^^^.........................^~^^~^^^^^^~:....................................)";
      cin.ignore().get();
    }
    else if (arma == 2)
    {
      system("clear");
              cout << R"(          
                                                                    ...                       
                                                              ,o0NNNNNNX0d;                  
                                                            lXNNNNNNNNNNNNNXo.               
                                                          .KNNNNNxc;,,cxXNNNNX,              
                                                          'XNNNNo         cNNNNN'             
                                                        ,NNNNN:           :NNNNk             
                                                        ,NNNNN:            .NNNNK             
                                                      ;NNNNN;             dNNNNd             
                                                      :NNNNN,             dNNNNK.             
                                                    cNNNNX'             xNNNNK.              
                                                    lNNNNX.             kNNNN0.               
                                                  oNNNNK.             kNNNN0                 
                                                  dNNNNK.             ONNNNO                  
                                                xNNNN0.             .0NNNk                   
                                                kNNNN0.                .'.                    
                                              kNNNN0                                         
                                              ONNNNO                                          
                                            ONNNNO                                           
                                            0NNNNx                                            
                                          .0NNNNx                                             
                                        .KNNNNd                                              
                                        .KNNNNo                                               
                                      .XNNNNl                                                
                                      'XNNNNl                                                 
                                    'XNNNNc                                                  
                                    ,NNNNN:                                                   
                                  ;NNNNN;                                                    
                                  :NNNNN,                                                     
                                cNNNNX'                                                      
                                cNNNNX'                                                       
                              lNNNNX.                                                        
                              dNNNNK.                                                         
                            dNNNNK.                                                          
                            :KNN0.                             )";

      cin.ignore().get();
    }
    else
    {
      system("clear");
      cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t\tLa opción ingresada es incorrecta";

      cin.ignore().get();
    }

  } while ((arma != 1) && (arma != 2));

  system("clear");
  cout << R"(

                      Tomas fuerzas para abandonar tu pueblo natal y te abres camino hacia el monte.

  KKKKXXXXXXXXXXXXXXXXXXXXXXNNNNNNNNNNNNNNNNNNNNNNNWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  XXXXXXXXXXXXXXXXXXXXXXNNNNNNNNNNNNNNNNNNNNNNWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  XXXXXXXXXXXXXXXXXNNNNNNNNNNNNNNNNNNNNNNXXWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  XXXXXXXXXXXXNNNNNNNNNNNNNNNNNNNNNNNXOdc:cox0NWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  XXXXXXXXNNNNNNNNNNNNNNNNNNNNNNNX0Ooc;,,,,;:cldOKNWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  XXXXNNNNNNNNNNNNNNNNNNNNNNNX0xlcc:,,;,,,,,,,:clllkKNWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  NNNNNNNNNNNNNNNNNNNNNNNKOdc;;;::::;;:::ccccccc:;;:cldkOKNWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWW
  NNNNNNNNNNNNNNNNNWX0dc;,'''.',;;::::::cccccc:::::::ccllc:oOXWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWWMWWWWWWMMMMMMMWWWWWMMMWMM
  NNNNNNNNNNNNNWNKkl;,''''..'''.,,,,,;;::::;;;;;:::cc::cloolcclx0XWWWWWWWWWWWWWWWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMM
  NNNNNNNNWWNNxl;'''......'....',,,;:;,,,,;;;;:;;;:cclc::clloolccclok0NWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMM
  NNNNWWNXKk:'..............'',;;;,'.....',,;;,;;;;;:ccccc:::looollccccldOKWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMM
  NNNXNkc;'..'''.....'....';;;;,'''.''''''''',,;;;;;::clccc:::ccloooolcccccldk0KNMMMMMMMMMMMMMMMMMMMWX0KNMMMMMMMMMMMMM 
  00O,''...'........'',;;,,'.'.''''''...'',,,,;;;:::;;;cllccc;;;cllloooollccccloodk0XWMMMWNMWKOKK0olc;::coONMMMMMMMMMM
  ,'....''''''''',,,;;,'.......''''',;;;;;,,,,,,,;;;:::::,;:cc::;:clllllooolccccclllloxOKx;ll::cl::;;cc::::oKMMMMMMMMM
  ...''''.....',;;;'............'''''',,''''''',,;;;:::cc:::::::c:;:cclc:clooocc:cllodoll:,:lccllc,':lc:cllcdk0NWMMMMM
  '''....',;,,,'.'..','',,,,,',,,,,,',;;,,,,,;;;,;;;;;::cc:::;;::ccc:;:cllc::c;':lll::cc:::ccccc;;:clclooloooooodxkkkk
  ...'',,,'......'.',;,',,,,,,,'''',,,;;;;;;;;;:;::::c::::;,,;:;:c:::;;;::::cc;:c:ccc:;;,;;:;;:::::lcclllllllloloooodd
  '''....'',,'''.',''''''....''''',,,,;::;;;;;;,;;;:::::::cc::::;;;::,,,'..,'.'''''''.....''.''',,:ccc:ccccccclolclccc
  ...........'''..........','',;;;,,,;:::;,;;;,;;::::;;;:::ccclclcclccllc::ccccccc:cclcccccc:cclcllllclllooddolooollc:
  ..........''...........'..''',;,,,,;;,;;,;,,;;,,,;,;;;:::ccclc::c::::;;:;;;::::cl:cllllllllllllllllddkkxddollooooloo
  ......',,'.................''''',,,;;;;;;;;:;;,',,;;,,,,,,,:;;;;,,;:c:,,;:;;;;,;:;:c::ccccllllllooooddolllllllollldd
  .........'''.''...........''',',,,;,;;:;;::;;;;;,'';;;;,;;;;;;;,;;,;;:;:::;;:::ccccloc::cccloolllllccccllllcclollodo
  .............''........'.''',,',;;;:::;,;;;;;,,,'.',,,;:;,;,,',,;;::;clc:,..,:::::llcc:lolccllllllccllcclllccccllloo
  .....................'''',,,,,,;:;;;;,,;;;;;;;'.',;;;,,;;,,,,;;,,,,,:;,,:'..;cccccccololc;::::;ccccc:cccc;::cc::;cll
  ........'''........''.'''..,;;;;;;,,,;;:;;,,''',;;,,'';,,'',,'..';:;,;:;;;clccccclll;:c::,,;;::::ccc;;:c::clcccclllo
  .......''.......''''.'''..',,',;;,;;;;,;,,,,,,,,''',,'',,;,;'...;;;;:::llc:cllllc;;,;,;clccc;;::;,,;;,:::;;;cccllllo
  .............''''..',''''',,,.''',;,,,;;;;,,'''.',,',';;,;;;,...'::cccllclodoc;,;:cccccccccc:;cc;:;;;;:cllollloodooo
  ........''..'......''.','''..'',,'',,;;;;,;;,...',;;;;;;;:,,....,::ccoolccclc:clllll:cc:cc:clcccc:cllldooooolooooooo
  ......''''','......''','...',,;,;;,,'';,;;,,;....,;;,;:;;;;...,:c:cooollccllc:c::::llc:::;:cllloooodxdoolcclclllllcl
  ......''''.....'....''...',,;,,,,'',;;,',''',;....,,'''.';:;:::;..'::cccc:c:cc::;,;c:ccccoooolodxdoooool::clllccllll
  '....'..''.....''',,''.'',,''.'....'',,,'...',,...,,;'...;cc;;'.:;;:cocc:;,;:ccllllcclloloodddlllloocclloolllcccllll
  ......'...........',,,'',,'..........,,'.....';,..',...';c:;:c:;;:cc:c::,,,;:ccclclcoodddddoolllllllccclllccllllllc)";

  cin.ignore().get();

  system("clear");

  cout << R"(

          Luego de un tiempo vagando por las afueras te empiezas a sentir un poco debilitado y sin aliento.
        A unos pocos metros vislumbras un cruce de tres caminos, lo sientes un cómodo lugar en el que puedes 
                                      descansar tranquilo rodeado de vegetación

  .... ...          ..... .... ...    ....,;',,:,..''::::'.';:''';ccxddoll:;;odxOOkkdoollolox0O00OkxOOl:;,''. ...... 
  .... ...    ..     ...  .... ... .;;,,..''.'',,..;:cc;,.'',:;:;::cxd::;:c:cldkxkdoocokxdxdllddlccldxko;........ ... 
  .... ..    ....    .. ....'.     .''.....'.'':'.'''''..,;.'','',,;;;;:;:loodxOOxdcccxxdl:cc;cll:,;ldxc.............
  ....... .   .      ..    ...   ......  ..'.'.,......'..''.......,;;;cxoloooodxxdo:,cloo:;,:,;:c::lxko'...........  
  ..  ....   ..       .    ...  .. .      .,,'.......''......''....,,;;cc;clxkolodo:;;,;;c;;,,:,:ccoxOd,. ...'.. .   
  ...                ..    ... .';.........',:,..........,;,,''.....;:;:,',:dkdoloo:'''.,'',,;c',;,:cox;.  ..'...  ..
  ..              .. ':   ..,.  ....... .....,;...........;..,'......,;''';cloddxdc..'',c,',',l';:;cddl..  .......;:;
  ...                .;.. .''.     ...  .. ..;;,'..'.'....;..;'.....,;,.'':c:ccll;,....',,';..,.:;',:;............','
  ;c'.               .,    .'.  .  ..'. .....:,..........'...;.......''..;;;cl::;'. ....'.....'','.................'.
  ;c;'               .;.   ... ..  ..,'......,...  . ....';..........',,.,,':c:c:;. .........''....   ......'....'..'
  :;.           .    .;     ..... ...''..'...'..         .''.,........',...';::oc'.. ..  ...........   .. .....''.'''
  ::;,..        .    .c.. . .'..':'......... ..      .....''..  ..........';;c;::,....'...... .. ...............'...'
  ...'.'',,,,'..... ..,'' ..,:c:cc;;;;;:;;,,''......':'.'.'',.............;cc:lodl::;,,:xxddc:::cccclll:,..''........
  .  .',''',;:::::;'.........',,';looll::ccclollllododdodccl:c::cclc:c::;;,,;;;':;;',;;;:cc::clodkOOxo:;''.'.........
  ;;;;;::;,,;lllllcc:,,;;;'.'',;,',:clc,;,:clodoxxoddooccll:;c;;;oc:cl:;;,';:ccclodddooccooxkkOOOOxocclo:clc;'... ...
  cdcc:cc:ldddxxkxxxl:;:c:cc:::llc:llodc:cc;,;;',;,,',;,lxdc:lllooooooxxdxxkxddlc:;:oO0KKKXKXXX0klc:c::::;;;,........
  :lc:llc:dd::lcllxOOkdc:,,'...',;cc::c:,,;,'',.'...'';'ckkkdoodkkkddxdxoclodlclodk0KKKKKKKKXXkc::;;;;:;;,,..........
  llccllc:c:,','',;:lokxdlc,'...'',,;,:clclcclolcllodlc;,coocclloxdxkOkxoc:oO0KXXKKKKKKKKKX0xlcccccc::cccc;;,'.......
  d:;;:l:::',,,,''...',,;loxkkkxdoolccccclc:::clcclc:;,;;::;;;;:,;::ldxOO0KKKXKKKXXXXXXXKOo;;::::::c::cclccc:;,,'....
  lkx:odcld:,,c,''....',;;;:lodox0KKKK00OOkdoccc:::::;;;,,;::cc:;:cclxO00K0KKK000KK00K00d:;,;;;;;:::;;;;;:;:ccc:,,'..
  dxxdxxool;',;',,;:cc:clcc:;;;;;cdk000KKK00000Oxxdolcc:;,,,,;:coxO00KK0KKKK00KK0000000x:,;;;;::cc:;;;:::ccclccl:;,,'
  ;,'';::clc......';::;:::::;;,,'',;:lxkO00KKKKKKK0000OOOkkkOO000000KKKKKKKKKKKKKK0000Oo;;;;;;:::::clocccccclllooc:::
  ...';clo:,'...',;;,:c:;;,;;:::c:;:,:cclxO00K000000K00KKKKKKKK000KKKKKKKKKKXKKK000000xc,''',,,,,;:::;;;:;,;:c:;,;;cl
  ,,,cl;;:;..,,',;;::::;:;:;;;clc:cc:::;;:clok000000K0000KKKKKKKKKKKXXKKKKKKKKKKK00K0Okd;,,,,,,,;;;;,,;;;;,,;;:;;::c:
  xl:ll:'...,;;:coololc,;;::;';:::clddol:;;:cdxO0OOO000000000KK0KKKKKKKKKKKKK000K0000OOkd:'''..,',;,,',,,;,;;,,,,,,''
  co::ccccllllll:lcc:;..'';:;;cc:c::;;cllc;;;;:dOOO000OkOOOO00000KKKKKKKKK0000000000OOOkxoc,''''',;;,,''',,,,,;,;,'''
  clloodoodoc:c:,,,,'',,;,:::cl:;;::::;:lc:;;;:ldOOOO0OOOOOO0OOkkOOO0OO00OOO00000000000OOkxlc;,',,''.'',,,',','',',''
  locclc;;:::;;,;cclcccc:;:;::clooo:::c:cc:l::;lxOOOOOOOOO00000OOOOOOOOOO000000000OOOOOOOOkxddl:;'..........',,''''..
  l:;c:,,,,''',;:lolccl::coododdxkOoodddxxdocldodO0OOOOOO0OkkkkkkkkkkkkOOOOOO0OOOOOOOOkkkOOOkkxdo:,'','..'..'........
  :;;:;',;;,;:;:lloooodoldoodolllldooooodxkxxxddxO0000K0000OOOOOkkxxkkxxkOO00OOOOOOOOOO0OOOOO0OOkxxo:,''''...........
  :;:,::;,;llc:;;,:ccllxkkdxkkdlcododdxddxxxdkxkOXKKKKKKXXXXXXXKKKK000OkOOO0O000000KKKKKKKK000OOkkxxddc;,'...........
  c,:lldl;'';,;c::odxolddoddoodddoc:cclooxOOkkOO0KXXXXXXXXNNXXKK000OkkOOOOO0OOO0O0OOOOkkkkOOOOOOOkkxxxxdoc;,''.......
  ::cllooccolcl:ldolllcldooolccc:;;;;;;',:cc:cc:dO00K00OOOOOkkxkkkkkkkkkkkxxxddxkkkkkkxkkxxkkkkkkxxxddxxddddlc:,,'...
  ;;;:;:lc:cc:;;;::;;,,::;;::;;;,,,;c;::;;',,,;:okOOOO0Okkkkkkxxxxkxxxkkkkkxxdddxdxxkkkkxkkkxxxxxkxdxxxxxxdddoooc:::)";

  cin.ignore().get();
  system("clear");
  cout << R"(

        De repente, sientes un ruido que se asemeja al galope de unos caballos, pero cuando intentas identificar
         su origen recibes un golpe que te aturde momentáneamente. Cuando logras retomar la compostura giras la 
                                        vista y ves la silueta de un anciano. 

                    'cdkxl,                    
                   :0NNNNNXl.                  
                   lXNNNNNNO'                  
                   .kNNNNNXo.                  
                   .oXNNNN0c'..                
                    .:xKNNNNXKOo,              
                       oNNNNNNNNXd.            
                       lNNNNNNNNNNk.           
                      .ONNNNNNNNNNNl           
                      :XNNNNNNNNNNWx.          
                      lNNNNNNNNNNNW0;          
                     .dNNNNNNNNNNNNWd.         
                     .oNNNNNNNNNNNNWO'         
              .,:cccld0NNNNNNNNNNNNWXc         
            .cOXNKOO0KXNNNNNNNNNNNNNWd.        
            .xkcox:...,ONNNNNNNNNNNNWk.        
            .dc  ..    xNNNNNNNNNNNNW0,        
            .dc        oNNNNNNNXXNNNNXc        
            .dc        oNNNNNNNNNNNNNWo        
            .dc        dNNNNNNNNNNNNNWo        
            .dc        xNNNNNNNNNNNNNWo        
            .dc       .kNNNNNNNNNNNNWXc        
            .dc       '0NNNNNNNNNNNNWK:        
            .dc       :XNNNNNNNNNNNNWXc        
            .dc       ;0XNNNNNWWNNNNNK:        
            .dc        .:0NNWOloKWNNKc         
            .dc         .kNWXc  :KNNNl         
            .dc         .kNWk.   lXNWd         
            .dc         'ONWd.   .xNWx.        
            .dc         ;KWXc     cNWXl.       
            .dc        .dNWK;    .dNNXO,       
            .c;      .:kNNNXc  .:dkdc,.        
                     .;:;;;;.   ...            )";
  cin.ignore().get();

  if (arma == 1)
  {
    system("clear");
    cout << R"(

                Tu primera reacción es tomar la espada e intentar defenderte. Debido a que el mendigo se
               abalanza sobre tí, accidentalmente le clavas la espada en el pecho, terminando con su vida.







                                                                                                                       
                                               .';:cccll:,'.                                                            
                                   ...  .cdd0NMMMMMMMMMMMMMMNKkl:'.                                                     
                                 ;lllllld0XNNMMMMMMMMMMMMMMMMMMMMMMMN0kdl:;'...                                         
                           ...,cO0K0OxxOxllxXNWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWNNNNXK0kdl;'..                     
                     ,oOXNNNNNNNNNNNNNNNNKxxKNNNMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWNKOk,'d0xlc;,;;'   
                  :xXNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMNloKMMMMMMMMWX, 
           .'','.ONNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNMMMMMMMMMMMMMMMMMMMMMMMMMMMMWNXXKKKWMMMMMMMMMMMMMMMMMMMXdXMMMMMMMMWK:  
       .';;ooolllKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMWKdc;'..  ':cdx0NMMN0OKMMMMMMMMMMMMMd oNNXKxokx:    
     ;dOkxdoxkollooONNNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMMMMMWNK0kOMMMMMMMMMMMoccc;:ok0XNMMMMl  .'.          
    0MMMMMMNKkooollONNNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWc            ...                
   oMMMMMMMMMMWWXllXNNNNNNNNNNNNNNNNNNNNNNKOkxdllocKMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWk.                                
   lMMMMMMMMMMMMMNXMWNNNNNNNNNNNNNNNNNkc:,.        .:c;'.,;ccldxkOXNWMMMMMMMMMMMMWKd,                                   
   ;MMMMMMMMMMMMMMMMMMWNNNNNNNNNNNNNN0llllllc::'                       ..,;codOk;                                       
   .0MMMMMMMMMMMMMMMMMM0kO0KNNNNNNNNXollllllllll'                                                                       
    .kKWWMMMMMMWXXWXo0o;     ..:cc:lc.;clllllc;.                                                                        
    ... .';cc,'',;,  .          .':lllllc:;'.                                                                           
                             .:lllll;..                                                                                 
                             'lllll;                                                                                    
                               ...                                                                             )";

    cin.ignore().get();
  }
  else if (arma == 2)
  {
    system("clear");
    cout << R"(

                Tu primera reacción es tomar el bastón e intentar defenderte. Debido a que el mendigo se
               abalanza sobre tí, comienzas a pegarle hasta que sientes que ya no lo tienes encima, pero
                             cuando lo ves detenidamente, notas que los has matado.






                                                                                                                        
                                                                                                                        
                                                                                                                        
                                               .';:cccll:,'.                                                            
                                   ...  .cdd0NMMMMMMMMMMMMMMNKkl:'.                                                     
                                 ;lllllld0XNNMMMMMMMMMMMMMMMMMMMMMMMN0kdl:;'...                                         
                           ...,cO0K0OxxOxllxXNWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWNNNNXK0kdl;'..                     
                     ,oOXNNNNNNNNNNNNNNNNKxxKNNNMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWNKOk,'d0xlc;,;;'   
                  :xXNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMNloKMMMMMMMMWX, 
           .'','.ONNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNMMMMMMMMMMMMMMMMMMMMMMMMMMMMWNXXKKKWMMMMMMMMMMMMMMMMMMMXdXMMMMMMMMWK:  
       .';;ooolllKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMWKdc;'..  ':cdx0NMMN0OKMMMMMMMMMMMMMd oNNXKxokx:    
     ;dOkxdoxkollooONNNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMMMMMWNK0kOMMMMMMMMMMMoccc;:ok0XNMMMMl  .'.          
    0MMMMMMNKkooollONNNNNNNNNNNNNNNNNNNNNNNNNNNNNWMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWc            ...                
   oMMMMMMMMMMWWXllXNNNNNNNNNNNNNNNNNNNNNNKOkxdllocKMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMMWk.                                
   lMMMMMMMMMMMMMNXMWNNNNNNNNNNNNNNNNNkc:,.        .:c;'.,;ccldxkOXNWMMMMMMMMMMMMWKd,                                   
   ;MMMMMMMMMMMMMMMMMMWNNNNNNNNNNNNNN0llllllc::'                       ..,;codOk;                                       
   .0MMMMMMMMMMMMMMMMMM0kO0KNNNNNNNNXollllllllll'                                                                       
    .kKWWMMMMMMWXXWXo0o;     ..:cc:lc.;clllllc;.                                                                        
    ... .';cc,'',;,  .          .':lllllc:;'.                                                                           
                             .:lllll;..                                                                                 
                             'lllll;                                                                                    
                               ...                    )";
    cin.ignore().get();
  }

  system("clear");

  cout << R"(

                    Asustado por el suceso, decides reanudar rápidamente el camino.


  'cc.;c.,',.,lo;'::lodoxc.cxkxoodl':dkkxOKKO'cOOOO0xk00kkNXNNWXWWWWWWWWKNW0XWNXNWod000OOOkcclxdkdooc.'';olllxkokxo'od
  'c:.;l';''.'llc::coxxcl:.cxkoold;':dkdxOKKk.c0OO00xKXXkONXNNWXWNWWWWWWKNNOXNNXKNc;0K0Okkkcccxddodd:...;xodloocool'oo
  'l:.;l;;',',ccc,;lxxoc::'lxxodll''oddxkO00x'c0OO0OkNNXkOXXNXWXNNNWWWWWKNNOXNNWX0::KKXXXO0cccxoxodd;...:xodldd:;ol'lo
  '::.;l',,.,.cod,;lodl:::,ckdodl,':ookOkk00x.:0OO0k0NNXx0XNNXWXNWNWWWNWKXNOXNNWW0,cXNNNNOKlccookodd;...:xodlxdc;do,ol
  ';:.,c.,,.'.cdd,'lddc::c,:xldd:''xxdkOkkO0x.:0OO0x0K0XxKKNNXWXNNNWWWNWKXNOXXNNWO,lNWNNNOXlc:ookodd,...cklolxdc:llcll
  '::.,:.,,.''coo;.lddc:::.:ood:.'okdokkkkOOx.:0kOkxOk0KxKKNNXNXXNNWWWNWKXNOXWX0Nk;oNNNNNOKo::ooxlod,...cxldckdccol;ll
  '::.,:.';...,c:,.:dd:::;.;ll,''okkdokkkkkko.:OkOxkOO00xKKNNXNNXNNNNNXNKXWOXWWKOx:dKKNNNOKo:clo0loo....cklocKk:,ll:ll
  ,lc.;l:;;...'::;''cl:;:;.','':coxxdokxxxddo.;kkkoxkO0OxKXNNXNNK0KKKKKXKXWOKWWN0x'oKNNNNOXd;l:oNxdl,,,;o0lockd:;lc;lc
  ,ol.;l:,;...';;;..;:;;ll...'cl:lxkdcoodollc.,dxdook0K0kKXNNXNK0000000K0KNOKWNNXl'lKNXXKk0o;o;oKddc.'''d0cocxd:;ll:c:
  ,dl.;c;':...';;;..;c;;cc..,ccc:codlcllllllc.,odoldxO00kXXNNKNXK0000000O0N00WNNWd'dX0O0Oxko;d:c0dd:.'.,oOcocdd:;oo,cc
  'oc.':;':....;;;'.,;;;:;.,oc::::llc:cclc:cc',ooolodxOOkKXNNXXKK0000000OOKOOXNNWk'o0OOOOxkd;dl:0oo,...;dxclcox:;oo'lo
  .cc.':,':,...;cc'.,;;;:,.,cllc::ccc:cccc:cc.'loolooxkkkKXNX000000000O0Ok0Ok00KN0'cOOOOOxkd,ox;xoc....:odcl;od;'oo.od
  .c:.';,.:;...,;;'.';;;;,.,ccclodolclooc:ccc''lollodxOkk0KKK000O00000O0kkOOxOO00O,;OOOOOxkx:oO:cl,...;clo:l;od;.lo.od
  .;;.';'.;:...,;;'.';;;:,.,c::clodxxddl::ccc'.collodOkxk000000OOO0000OOkkOOxOOOOO:'dOOOOxkx;lkc,;'...c:lo:l;dd,.ol.ll
  .;,.'c,.,c'..';;'.';;;:;.,:::::;;:cldxdlccc'.cllldxOOOkOO0OO0KKKK000O0kkOOxOOOOkl'ckkkkxxx,ck:l;....l:cl:l,lo,.oc.oo
  ';,.;o,.,:,...:c;.';;;:;.,c:::;;;cc::ldkkoc'.clllxkO0OkOO0OO0K000OOOOOkkOkdkOkxxo;;dxxdllo,cx;c,...'c;cc;l,dd,.:;'oo
  .,'.';:ll:;...,cll;;;;;,.,c::;;;::::;;coxOd'.:oolxkOOOOOO0OO0OOkkkkOkOkxOkdkkxxdd;';docc:c:ldl;....;c;c:,:,cl'.'',c:
  ':,.'c:',;:...';,..;;;;,.'c;;;;;:;;;;;:cox0:,lddldddxkk000OO0OOkxxxkkkkkkxddddoool'.:oodxxdool'...:oo::'.'.';;;:::::
  'll.','.,;;,..'::'.;cl:,.':;;;;;;;;,,;::loxOoodxxxxdodxOOOOO0Okkxxkkkxxxxxoooodxxx;';dxoooodl,...,dxolc:,;:cc:;,,'''
  .;;.,c,.,:c;...;:col::;,';;;;,,,,,,'',;'':lddooooddxxdoodddkkkxxxxxxddddooodxddoddoldolodolcc,'',odl::coll:;;,''''',
  .''.,c;.,;co;:c,;';od:;.,;,'..'...',;,...,lol::cccldOxdkkO00OOOOkkxddoooldO0xdolcoddl:clc:;;,,;'';,;;;co:;;,'''',;;;
  ..'..;,.',,,,';loccccll;','.'...',;;'.'..';c:;;;:clllloddodx0KKKKKK0Oxolodxolcccldol::::;,'..;:,,'''',c;,,,',,;;;;;,
  .....,'.'',,:'..;c:clllc;,'....'',;.....'',;;;;;;;:::ccllclllO0000000OOxlcccccclolc:;;;,'',cl:,''..''',,,,,:;,,,,';,
  ...........''''',',;;:ccc:,''....''''...''',,;;;;;:ll;;;;cdddx00000000Oko;:::::llc:;,,''''...',,'...',:c:;,'''''',,,
  ...............',',,,,;cc::,''...'';,''''''''''','',,,,;cdOxxOKKKK000Kx::;,,;::::;,,''''',;:ccc::,,:;....'''',,''''.
  ..................'',;,',,,,;;,''.',,,''.'''....'',::clddkOOOOOOOOdooo;,,,,',::;,'''''',:;,'''.....'.......,;;''....
  ...........'........',,''',,,,;;'''......;:c::loooooodk00000KKK00d;,:,,,'''''',,;;::;,,,''..',''...........''.......
  ......................,,,;;,,,',,,,::cllllc::cdddddddddddddddxkxcc',,:c:,''''''','',,;::,;;'.',,'..''..''''.......,.
  .......................';:;;;,,,;cl:;:cllodkO000000OOO0000Oxoc;::,'',,,,;;;,,,,'.',:'..''';;,,','''','.''..........'
  .'......................,;:;,,,,,;:;d000OOOOOOO000OO000Oxl:,,lxll;..''',;:;;;;;,,;;:,......'''',,,',,'''..........')";

  cin.ignore().get();
  system("clear");

  cout << R"(
    
    
    
                                                    
                                                    
                                                    
                                                    
                                                    
                                                    
                                                    



                                                    
                                                    
                                                      
                                                      PASAN DÍAS...)";

  cin.ignore().get();
  system("clear");
  cout << R"(

              Por fin, luego de tanto caminar, te topas con la ciudad de Tebas que en este momento
             se encuentra en una gran encrucijada, un monstruo con cabeza de mujer y cuerpo de león...

                                            ....                                           
                                          .';;.     ......                                  
                                    '.  .;:c'...,'..;;,'',,'...                             
                                      ,,:lldoc,..';c;:cc:;;;,;;.,'..                         
                                      ,lcclclo:::,',';ccl::',;.,;':c,.                      
                                      .,c:;...,col.':,;,:cll:;,'.:lll:;..                   
                                        ... ...:lol,.;.'';;:ol::',;:c:;;;,'..                
                                        ...   .:'ooo,,,''';,:c:c::;;;::::,,,,'.              
                                        .,.  ..:'lodc;','',:c:,;l:c:;::;;,,',,,.             
                                          ':. ;,xkcll:c:.c,;;;.lc,;,,;;,',,'',''.           
                                          'l..',o,.'cllc;l,;,;..c:,';,;,,,''''';,.          
                                          ......   .,;clc;;,'...,';'''''',,,.....,          
                                          ......     .......  .'':'''..'''',,'.''..         
                                          ,.. ..            .'''.;..':,;....'',,''.''.       
                                        ::....            'c;',''c;,:c::'...'.','..'..      
                                        ;:'...      ..    ,cl,lc,::;cc:cc'...'...'''..'     
                                        .c,.'.      ,.    ,:cc.'c;;;:,;;:c;.......''.,.     
                                          ,c';'     .c...  ...:,   ..;;,;;;c;'......'..      
                                          .o:;c.   .,c..' .:;..,:.    .,,,;;:,.......'..     
                                          ;:ll:. .:,...'..:;,...,'.    .,,,;;'........ .    
                                          ,,'cc. ;. .,;'.';,;......,,.  .,',,,'........'    
                                          ,,.'o' . .;:c;;;;;''......':,. .;,,,'''...'...    
                                          ;...c,   ,:c:::::c:''':::,'.''. .;,',,;........   
                                          .'...:,   'lcllc:c:,,....',::,.'. .;'',;.'........ 
                                          '  .'c,   ;l  .cdll;..     .,:cc;'  '...  .   . .' 
                                          .  .:o'  .;;   'dxl:.        .,;.;.  ....  .   ..  
                                          . ..;c.  .:,   'ddoo:.        ...',   ..'  ..  ..  
                                          . ..c:   ':,   ;ddloo;..       ...;'    ..  ..  .  
                                        .. .:;'  .::.   .odoool;..       ..:o'    .   .   . 
                                        '..:,:. .;;:.    'ddldooc,..     .':c:;.          ..
                                        .;.',;c. .:c:      ,doodollc.......;;;,,,'.     .. ..
                                        ;c...;c. .lcl       .collolcc,....,;;  ...,'.    . ..
                                      ..... .c;  .:;;     ....;c::clcc;,..,,.     ..,.   .',.
                                  ,,''....,;;.. ..:'cclcccoxxxoddl;,;;,',;.       ..,.   .' 
                                  .''.',:cccc,,...;c,:;cdkkdl;';cc:c:;;;,;,,......','.       
                                      .,;,;;,''''.   .lkkdlcc::ldc,..''............         
                                                    :dlcllodolc;.                           )";
  cin.ignore().get();
  system("clear");

  cout << R"(

    



    
    
    
    




          La gran Esfinge sembraba el terror en la población. Esta aberración solo se marcharía si alguien
          tan sabio como un rey pudiera resolver su acertijo. Envalentonado por la gran oportunidad decides
                                probar tu sabiduría buscando a la Esfinge.
  )";

  cin.ignore().get();
  int acertijoEdipo;
  system("clear");

  cout << R"(

    
    
    
    
    





                    Seguro de tí mismo, llegas a donde se encuentra el monstruo y le pides 
                      que te recite el acertijo. Con una voz astral, la Esfinge dice:
                        
                “¿Cuál es el ser que con una sola voz tiene cuatro patas, dos patas y tres patas?”

                                                  1. Minotauro.
                                                  2. El humano.
                                                  3. Cabra.
                                                  4. Algún rey.
  )";

  cin >> acertijoEdipo;

  if (acertijoEdipo == 2)
  {
    cout << R"(
      
      Correcto, el ser humano, que anda a gatas al nacer, es bípedo de adulto y usa un bastón en su vejez.   
                                            ....                                           
                                    .';;.     ......                                  
                              '.  .;:c'...,'..;;,'',,'...                             
                                ,,:lldoc,..';c;:cc:;;;,;;.,'..                         
                                ,lcclclo:::,',';ccl::',;.,;':c,.                      
                                .,c:;...,col.':,;,:cll:;,'.:lll:;..                   
                                  ... ...:lol,.;.'';;:ol::',;:c:;;;,'..                
                                  ...   .:'ooo,,,''';,:c:c::;;;::::,,,,'.              
                                  .,.  ..:'lodc;','',:c:,;l:c:;::;;,,',,,.             
                                    ':. ;,xkcll:c:.c,;;;.lc,;,,;;,',,'',''.           
                                    'l..',o,.'cllc;l,;,;..c:,';,;,,,''''';,.          
                                    ......   .,;clc;;,'...,';'''''',,,.....,          
                                    ......     .......  .'':'''..'''',,'.''..         
                                    ,.. ..            .'''.;..':,;....'',,''.''.       
                                  ::....            'c;',''c;,:c::'...'.','..'..      
                                  ;:'...      ..    ,cl,lc,::;cc:cc'...'...'''..'     
                                  .c,.'.      ,.    ,:cc.'c;;;:,;;:c;.......''.,.     
                                    ,c';'     .c...  ...:,   ..;;,;;;c;'......'..      
                                    .o:;c.   .,c..' .:;..,:.    .,,,;;:,.......'..     
                                    ;:ll:. .:,...'..:;,...,'.    .,,,;;'........ .    
                                    ,,'cc. ;. .,;'.';,;......,,.  .,',,,'........'    
                                    ,,.'o' . .;:c;;;;;''......':,. .;,,,'''...'...    
                                    ;...c,   ,:c:::::c:''':::,'.''. .;,',,;........   
                                    .'...:,   'lcllc:c:,,....',::,.'. .;'',;.'........ 
                                    '  .'c,   ;l  .cdll;..     .,:cc;'  '...  .   . .' 
                                    .  .:o'  .;;   'dxl:.        .,;.;.  ....  .   ..  
                                    . ..;c.  .:,   'ddoo:.        ...',   ..'  ..  ..  
                                    . ..c:   ':,   ;ddloo;..       ...;'    ..  ..  .  
                                  .. .:;'  .::.   .odoool;..       ..:o'    .   .   . 
                                  '..:,:. .;;:.    'ddldooc,..     .':c:;.          ..
                                  .;.',;c. .:c:      ,doodollc.......;;;,,,'.     .. ..
                                  ;c...;c. .lcl       .collolcc,....,;;  ...,'.    . ..
                                ..... .c;  .:;;     ....;c::clcc;,..,,.     ..,.   .',.
                            ,,''....,;;.. ..:'cclcccoxxxoddl;,;;,',;.       ..,.   .' 
                            .''.',:cccc,,...;c,:;cdkkdl;';cc:c:;;;,;,,......','.       
                                .,;,;;,''''.   .lkkdlcc::ldc,..''............         
                                              :dlcllodolc;.                           
                                  )";
    cin.ignore().get();
    system("clear");
    cout << R"(
  
          Sintiéndote victorioso, celebras con todos los habitantes de Tebas, que se encuentran en profundo 
        agradecimiento por haberlos librado de ese castigo. Gracias a tu ingenio y valentía, te coronan como el 
      nuevo rey de la ciudad y te ofrecen como recompensa la mano de la viuda Yocasta, antigua mujer del rey Layo 

                          ;;;;;;;;;;;;;;;;;;;;;;;;;;;;:c:oO00O;;;;;;;;;;;;;;;;;;;;;;;;;;;;
                          ..........................,;:loxkkkkdo;.........................
                          ........................'',oddooododdddl'.......................
                          .......................',lxodooodxdldddxd'......................
                          .......................;:Odxodkdkkcoooddkd......................
                          ......................',xOxxxOk:oo'okkdxkd:.....................
                          .....................':kOdxdx0k,lc.lkkddkd......................
                          ....................;c;lkdxx0lc.oo..xOddkxo.....................
                          ......................;:oxxkkx: .. .o0dxkkddc...................
                          ........................;kdkxko.;c,:kkxxdxxo;;,.................
                          .....................':lxodkkkd0dlx00OOxodkd:...................
                          ...................,ododxdokkkocooolO00oddoxk:..................
                          ...................oxxddoc;cxkl....,kkldxdxdxOo.................
                          ..................'dxxol    lxx...'dkxll,.ododdd'...............
                          ................'cxooox; '. .ok. ..ccddo,.cxloxd,...............
                          ...............coooooox. ',..cd,';'''ddc;.:kddx'................
                          ..............:odoollod' ,..,l',...'dc''c.;Oddo,'''.............
                          ..............:odlllodo'.:...:.,...'. ..:':xddddoloc............
                          ...............':dddood''.  .. .........,,,dlddddl;.............
                          .................lododd..,,............;:..odoxd,...............
                          ................'ddlood..,k'...........o,..odxx.................
                          .................lkoood..,x:......  ...O, .doxx:;...............
                          .................:xdool..;xo.....  ...,k; 'ddx;c:...............
                          ..................;clo' .cOx.....  .,.:xc ,kxxx:................
                          .....................:. .dOk..... .';.:l;.ldcxdl................
                          .....................'..,kOc..'. ..;..,',.,llc'.................
                          ...................... .:ck...'. ..;...:' .;'...................
                          ...................... .:;'........;...', .,....................
                          ...................... .l.. ... ..., ...,.,,....................
                          ....................'..';.  ... ..'' .,.',;,....................
                          ....................'..'.   ..  ..'. ....;:'....................
                          ....................' '..  ...  ..'. .....o'....................
                          ....................'.,.   ...  .... .....l'....................
                          .....................l..   .'.  .... .....,'....................
                          .....................,..  ....  ,... '.....,....................)";

    cin.ignore().get();
    system("clear");

    cout << R"(

      Todos creían que la peste se iría al momento de resolver el tortuoso acertijo de la Esfinge, sin embargo,
      les sorprendió ver que la maldición seguía fastidiando la ciudad a pesar de que el monstruo ya no estaba. 
        Creonte, tu cuñado, vuelve de la morada de Febo trayendo consigo la respuesta que tanto busca Tebas. 
      La maldición iba a permanecer hasta que no se descubriera y castigara al asesino de Layo. Decide llamar 
                            a un adivino que resuelva este enigmático problema.


  ;,,;;;;;;;;;;;;;;;,,;;;;,,;;;;;;;;;;;cccoooo:;;;;;,,,,,;;;;;;;;;;;;,;,,;;;;;;::;;;dOo;;;;;;;;;;;;;;;:;;;,,,,,,;;
  ,,;;;;:;;;::;;;;:;;;;;;;;;;;;;;;;;;;;;coodxxdc;;;;;;lkOOkxoc;;;;;,,,,;;;;,;;;;;;::NXK;;;::;;,,;;;;;;;;;;;,,,,;;;
  ;;;;;;;:;;:;;;;;;;;;;,,,,,;;;;;;;;;:ldoodxxxxxdc:;c0NNNNNNNWX0d;,,;;,,,;;;;;;;;;;;KXN;;;;;;;;;;::;;;;;;;;;;,;;;;
  ;,;;;;;;;;;;;;;;;;;;;,,,;;;;;;;;;;cdooooddddollodkNNNNWWWWNNNNN0c;;;;;,;;,,;;;;;;,xNO;;,,;;;;;,;;,,,,,,;;;;;;;;;
  ;;;;;;;;;;:;;;;;;;;,,,,;;;;;;;;;;;oddddddddlcloO0OXNNWMMMMMWNNNX0;;;;;;;;;;;;;;;;;lMO;;;;;;;;;;;,,''''';;;;;;;;;
  ;;;;;;;;;;;;;;;;;;,,;;,;;;;;;;;,;ddddddddddocdO0OXNXNMNXKKNX0Ox0d;;;;;;,,;;,;;;;;;cWO;;;;;;;;;;;,'''',,;;;;;;;,;
  :;;,,;;;;,;;;;;,,,;;;;;;;;;;;;;;cdoddddddddKNWWKWNWNWNKKOO0doc;;;::;;,,;;;;;;;;;;;:WK,;;;;;;;;;;;;,,;;;;;;;;,,,;
  ,,,;;;,;;;;;;;;,;;;;;;;;;;;;;;,codddddddddXWNMXNNWNMWXK0KKO;;;;;;;;;,;;;;,;;;;;,,,cWX;;;;;;,,,,;;;;;;;;;;,,,;;;;
  ,,,;;;;;;;;;;;;,,;;;;;;;;;,;;:oddddxxdxxdKWXNNXNWNWNWWXXKXd;;;;;;;,,,;;;;;;;;,,,,,;KW;;;,;;,,,,,;;;;;;;;,,,,,;;;
  ;;;,;;;;;,;;;;;;;,;;;;;;;;,;;lddxxxdddxdOMNXWKXNNWNWNNNKXNo;;,,,,;;;;;;;;;;;;,;;;;;KW:;;,,;,;;;,,,;;;,,;;,;;;,;;
  ;;;;;;;,,,;;;;;;;;;;;;;;;;;;;;oddddddddONWNNNXNNNMWXNN0XWWXXo;;;;;;;,;;,;,,,;;;;;;oXWc;;;;,;;;;;;,;,,,;;;;;;;;;;
  ;;;;,,,;;;;;;;;;;;,,,,;;;;;;;;;dddddddxNNMNWNXNWNXNNXKXNMXXNX0dc::;;;;;;;;;;;;;::lKXXNo;;;;;;,;;;,,,,,;;;;;;;;,,
  ;;,;;,;;;;;;;;;;,,,;;;;;;;;;;;,dddddddKNMWNNNXNNNNXKKNNWNXNMNMMMMWMMMWWMMK00KXXXXXNNXXx,;;;;;;;;;,,;;;;;;;;;;;,;
  ;;;;;;;;;;;;;;,,,;;;;;;;,,,,,,,ddddddONNMWXNNXXNWNXXNXNWNNNNKWMMWWWWWMMMWKkxddol:::dWl;,,;;;;,;;;;;;;;;;,,;,,;;;
  ;,;;;;;;;;;;,,;;;;;;;;;;;,,,,,,ldddddNNNNNKWWNNNKXKXNNNNNWN0;;;cclllcc:;;,;;;,,,,,;oW;;;;;;,;,,,;;;;;;;,,,,;;;;;
  ;;;;;;;;;;,;;;;;;;;;;;;;;;,;;,;;ddddONXNWWXNWNNNKX0KNNMNNNMx;;,,,;;;;;;;;,;;;;,;;;,dN,;;;,,;;;;,,;;;,,,,,,;;;;;;
  ;;;;;;;;;;;;;;;;;,'''',,;;;;;;;;oddxXNWXWWNNMWXXX0WNNNXXkkkc;;;;;;;;;;'''''';;;;;;;xX,;;;;;;;;;;;,;;,,,,;;;;;;;;
  ;;;;;;;;;;;;;;;;;.,',''';;;;;::;ooo0NNNXNNNNNX0KXXXXXXXX:;;;;;;;;;;;;,.,','',,;;;;;k0;,,;;;;;;;;;,,,,;;;;;;;;;;;
  ;;;,,,;;;;;;;;;;;,,,,,,;:::::;;;cd0XNNNXNXX00KXXXXNNNNNX:,,;;;;;;;;;;;,''',,,;;;;;,OO;;;;;;;;;;;,,,;;,,;;;;;;,,,
  ;,,,;;;;;;;;,,,;;;;;;;;;;;;;;;;;;dNNXNXKNK0KXXXNNNXXXXXO;;;;;;;;;;;,;;;;;;;;;;;;;,,O0,;;;;;,,,,,,,,;;;;,,,,,,,;;
  ,;;;;;;;;;;;,,;;;;;;;;;;;,,,;;;;:0NWXNKKXNXXXNXXNNXXXKKO;;;;;;;;;,,,;;;;;;;;;;;,,,,O0,;;;;;;,,;;;;;;;;;;;,,,;;;;
  ;;,,;;;;;;;;;;::;;;;;;,,,,,;;;;;dWWNNXXKWMWKNNXXNNXNXNWKc;;;;;;,,,;,,,,;;;;;;,,,,,,kK,;;;,,;;,;,,;;;;;;,,,;;,;;;
  ;;;;;;;;;;;;;;;;,;,,,;,,,;;;;;;,kNWWNXXNXWMXNKXXXXKNXXMNk,;;;,,,;;;;;,,,;;,,,;;;;;,xN;;,,,,;;;;;,,,;;,,,;;,;;;;;
  ;;;;;;;;;;;;;;;;;;;,,,;;;;;;;;;:OKKOXNKNNNWNNXKXXXKKNXXWX;,,,,;;;;;;;;;,,,,;;;;;;;;dN:,,;;;;;;;;;;,,,,;,;;;;;;;;
  :;;;;;,;;;;;,;;;;;;,,,,,;;;;;;;cKKxddxKNWNNNNXKNKXKKNXKWNl,,;;;;;;;;;;,,,;,,;;;;;;;lN:,;;;;;;;;;;;;;;,;;;;;;;;;;
  ;;,,;;;;;;;;;;;;,,,;;;;,,,;;;,;kKxdxxxKWNNWKNNKWXXX0NKXXWx;;;;;;;;;;;;;;;;;;,,,;;,,:N:;;;;;;;;;,,,;;;;;;;;;;;,;;
  ,,,;;,;;;;;;;,,,;;;;;;;;;,;,,cKNX0xdxx0WNWNNNNXNNKN0XXNXNWx;;;;;;;,,,;;;;;;;;,,,,,;lNc;;;;;;;,,;;;;;;;;;,;,,,;;;
  ,,;;;;;;;;;,,,,,,;;;;;;,,,;,,cloxxxddoxWNWNNNWNNNNXXXNNWXWWc;;;;,;;;,,,;;;;;,,,;;;;cX:;;;;,,;;;;;;;;;;;;;;,,;;;;
  ;;;;;;;;;,,,;;;;,,,;;,,,,,;;;;;:xxdddddNMNMXNKK0XNMKNMNMNNX;;;,,;;;;;,,;;;,,,,;;;;;lK;;;;;;;;;;;;,,,,;:;;;;;;;;)";

    cin.ignore().get();
    system("clear");

    cout << R"(


  
            
            
            
            
            



              Tiresias fue llamado por Creonte. Lo que este adivino vió lo horrorizó y lo sorprendió, al principio 
              no creía que su visión fuese real, pero luego entendió que probablemente estuvieses maldecido desde 
                    el momento en el que naciste y no le quedó más opción que explicarte la verdad.  )";
    cin.ignore().get();
    system("clear");

    cout << R"(

  
    Tiresias dice: “Te fuiste huyendo del que creías tu pueblo de nacimiento, pero en realidad naciste aquí, en 
    Tebas. En el camino pareciera que los dioses quisieron burlarse de tí al hacerte topar con tu propio padre,
       Layo, a quien no dudaste asesinar… Y supongo que ya no hace falta explicar que Yocasta es tu madre”

  ;,,;;;;;;;;;;;;;;;,,;;;;,,;;;;;;;;;;;cccoooo:;;;;;,,,,,;;;;;;;;;;;;,;,,;;;;;;::;;;dOo;;;;;;;;;;;;;;;:;;;,,,,,,;;
  ,,;;;;:;;;::;;;;:;;;;;;;;;;;;;;;;;;;;;coodxxdc;;;;;;lkOOkxoc;;;;;,,,,;;;;,;;;;;;::NXK;;;::;;,,;;;;;;;;;;;,,,,;;;
  ;;;;;;;:;;:;;;;;;;;;;,,,,,;;;;;;;;;:ldoodxxxxxdc:;c0NNNNNNNWX0d;,,;;,,,;;;;;;;;;;;KXN;;;;;;;;;;::;;;;;;;;;;,;;;;
  ;,;;;;;;;;;;;;;;;;;;;,,,;;;;;;;;;;cdooooddddollodkNNNNWWWWNNNNN0c;;;;;,;;,,;;;;;;,xNO;;,,;;;;;,;;,,,,,,;;;;;;;;;
  ;;;;;;;;;;:;;;;;;;;,,,,;;;;;;;;;;;oddddddddlcloO0OXNNWMMMMMWNNNX0;;;;;;;;;;;;;;;;;lMO;;;;;;;;;;;,,''''';;;;;;;;;
  ;;;;;;;;;;;;;;;;;;,,;;,;;;;;;;;,;ddddddddddocdO0OXNXNMNXKKNX0Ox0d;;;;;;,,;;,;;;;;;cWO;;;;;;;;;;;,'''',,;;;;;;;,;
  :;;,,;;;;,;;;;;,,,;;;;;;;;;;;;;;cdoddddddddKNWWKWNWNWNKKOO0doc;;;::;;,,;;;;;;;;;;;:WK,;;;;;;;;;;;;,,;;;;;;;;,,,;
  ,,,;;;,;;;;;;;;,;;;;;;;;;;;;;;,codddddddddXWNMXNNWNMWXK0KKO;;;;;;;;;,;;;;,;;;;;,,,cWX;;;;;;,,,,;;;;;;;;;;,,,;;;;
  ,,,;;;;;;;;;;;;,,;;;;;;;;;,;;:oddddxxdxxdKWXNNXNWNWNWWXXKXd;;;;;;;,,,;;;;;;;;,,,,,;KW;;;,;;,,,,,;;;;;;;;,,,,,;;;
  ;;;,;;;;;,;;;;;;;,;;;;;;;;,;;lddxxxdddxdOMNXWKXNNWNWNNNKXNo;;,,,,;;;;;;;;;;;;,;;;;;KW:;;,,;,;;;,,,;;;,,;;,;;;,;;
  ;;;;;;;,,,;;;;;;;;;;;;;;;;;;;;oddddddddONWNNNXNNNMWXNN0XWWXXo;;;;;;;,;;,;,,,;;;;;;oXWc;;;;,;;;;;;,;,,,;;;;;;;;;;
  ;;;;,,,;;;;;;;;;;;,,,,;;;;;;;;;dddddddxNNMNWNXNWNXNNXKXNMXXNX0dc::;;;;;;;;;;;;;::lKXXNo;;;;;;,;;;,,,,,;;;;;;;;,,
  ;;,;;,;;;;;;;;;;,,,;;;;;;;;;;;,dddddddKNMWNNNXNNNNXKKNNWNXNMNMMMMWMMMWWMMK00KXXXXXNNXXx,;;;;;;;;;,,;;;;;;;;;;;,;
  ;;;;;;;;;;;;;;,,,;;;;;;;,,,,,,,ddddddONNMWXNNXXNWNXXNXNWNNNNKWMMWWWWWMMMWKkxddol:::dWl;,,;;;;,;;;;;;;;;;,,;,,;;;
  ;,;;;;;;;;;;,,;;;;;;;;;;;,,,,,,ldddddNNNNNKWWNNNKXKXNNNNNWN0;;;cclllcc:;;,;;;,,,,,;oW;;;;;;,;,,,;;;;;;;,,,,;;;;;
  ;;;;;;;;;;,;;;;;;;;;;;;;;;,;;,;;ddddONXNWWXNWNNNKX0KNNMNNNMx;;,,,;;;;;;;;,;;;;,;;;,dN,;;;,,;;;;,,;;;,,,,,,;;;;;;
  ;;;;;;;;;;;;;;;;;,'''',,;;;;;;;;oddxXNWXWWNNMWXXX0WNNNXXkkkc;;;;;;;;;;'''''';;;;;;;xX,;;;;;;;;;;;,;;,,,,;;;;;;;;
  ;;;;;;;;;;;;;;;;;.,',''';;;;;::;ooo0NNNXNNNNNX0KXXXXXXXX:;;;;;;;;;;;;,.,','',,;;;;;k0;,,;;;;;;;;;,,,,;;;;;;;;;;;
  ;;;,,,;;;;;;;;;;;,,,,,,;:::::;;;cd0XNNNXNXX00KXXXXNNNNNX:,,;;;;;;;;;;;,''',,,;;;;;,OO;;;;;;;;;;;,,,;;,,;;;;;;,,,
  ;,,,;;;;;;;;,,,;;;;;;;;;;;;;;;;;;dNNXNXKNK0KXXXNNNXXXXXO;;;;;;;;;;;,;;;;;;;;;;;;;,,O0,;;;;;,,,,,,,,;;;;,,,,,,,;;
  ,;;;;;;;;;;;,,;;;;;;;;;;;,,,;;;;:0NWXNKKXNXXXNXXNNXXXKKO;;;;;;;;;,,,;;;;;;;;;;;,,,,O0,;;;;;;,,;;;;;;;;;;;,,,;;;;
  ;;,,;;;;;;;;;;::;;;;;;,,,,,;;;;;dWWNNXXKWMWKNNXXNNXNXNWKc;;;;;;,,,;,,,,;;;;;;,,,,,,kK,;;;,,;;,;,,;;;;;;,,,;;,;;;
  ;;;;;;;;;;;;;;;;,;,,,;,,,;;;;;;,kNWWNXXNXWMXNKXXXXKNXXMNk,;;;,,,;;;;;,,,;;,,,;;;;;,xN;;,,,,;;;;;,,,;;,,,;;,;;;;;
  ;;;;;;;;;;;;;;;;;;;,,,;;;;;;;;;:OKKOXNKNNNWNNXKXXXKKNXXWX;,,,,;;;;;;;;;,,,,;;;;;;;;dN:,,;;;;;;;;;;,,,,;,;;;;;;;;
  :;;;;;,;;;;;,;;;;;;,,,,,;;;;;;;cKKxddxKNWNNNNXKNKXKKNXKWNl,,;;;;;;;;;;,,,;,,;;;;;;;lN:,;;;;;;;;;;;;;;,;;;;;;;;;;
  ;;,,;;;;;;;;;;;;,,,;;;;,,,;;;,;kKxdxxxKWNNWKNNKWXXX0NKXXWx;;;;;;;;;;;;;;;;;;,,,;;,,:N:;;;;;;;;;,,,;;;;;;;;;;;,;;
  ,,,;;,;;;;;;;,,,;;;;;;;;;,;,,cKNX0xdxx0WNWNNNNXNNKN0XXNXNWx;;;;;;;,,,;;;;;;;;,,,,,;lNc;;;;;;;,,;;;;;;;;;,;,,,;;;
  ,,;;;;;;;;;,,,,,,;;;;;;,,,;,,cloxxxddoxWNWNNNWNNNNXXXNNWXWWc;;;;,;;;,,,;;;;;,,,;;;;cX:;;;;,,;;;;;;;;;;;;;;,,;;;;
  ;;;;;;;;;,,,;;;;,,,;;,,,,,;;;;;:xxdddddNMNMXNKK0XNMKNMNMNNX;;;,,;;;;;,,;;;,,,,;;;;;lK;;;;;;;;;;;;,,,,;:;;;;;;;;;
  ;;;;;;;;;;;;;;;;;;;,,,,;;;;;;;;,dxddxxdXMNWXOOK00OMNKWWWMN0;;;,;;;;;;;,;;;,,;;;;;;,l0,;;;;;;;;;;,'',,,;;;,;;;;;;
  ;;;;;;;;;;;;;;;;;,,,,,,;;;;;;;;,cdxddxdKMMNXkKKXk0NMXXWNMWN:;;;;;;;;;;;;,,;;;;;;;;;c0;;;;;;;;;;;,',,,',;;;;;;;;;
  ;;;;,,;;;;;;;;;;,,,;;;,,;;;;;,,,,dxxddd0MMNM0kkOXNXMNNNWNWWl;;;;;;;;;;,,;;;,,,;;;:;l0;;;;;;;;;;;;,''',,;;;;;;;,)";
  cin.ignore().get();
    system("clear");

    cout << R"(
         Luego de procesar aquellas palabras lentamente y con dificultad, una negación intensa recorrió 
      por tu cuerpo, tan intensa que en un arranque impulsivo te quitaste los ojos. tu espíritu no fue capaz
    de contener el peso de aquella maldición, pero una parte de él no pudo negar todo lo ocurrido, por 
    lo que decidiste exiliarte de Tebas y dedicar tu existencia a vagar por ahí, lamentándote de tus acciones
                                       hasta que la culpa te consumiese.

KNNKlxNO;cXNNNXo:0NNNNNNd;kNXOKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN0dONNNNNNNKOXNNNNNNNNNNNNNN
KNN0lxNKllKNNNNdc0NNNNNNd;kNOdKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN0oONNNNNNN0kXNNNNNNNNNNNNNN
KNN0lkN0coKXXNNklONNNNNNkckXkkXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNKdkNNNNNNN0OXNNNNNNNNNNNNNN
KNNOcxNKldXNNNNd:ONNNNNNkoKN00NNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXxxXNNNNNNXKNNNNNNNNNNNNNNN
KNNx;dNXddXNNNO;cKNNNNNKoxNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNOxXNNNNNNKOKNNNNNNNNNNNNNN
KNKc,xNOcxNNN0c.cKNNNNNk:o0KXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXxxXNNNNN0okNNNNNK0XNNNNNN
KN0:,kXl;kNNO;..:KNNNN0c.';:kNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNOd0NNNNNXddXNNNXxoKNNNNNN
KN0:'k0::KNNx.  .kNNNXd'...;ONNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNkxXNNNNNXddXNNNKokNNNNNNN
KNXo':c.:0NN0,   :XNNXo....cKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNkxXNNNNNKodXNNN0okNNNNNNN
KNXd....'xNNXd.  ,0NNK:....dXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNkxXNNNNN0coXNNNKloXNNNNNN
KNXl..   .kNNO;..,kNNO,.. ,0NNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNkxXNNNNNOcoXNNNXoc0NNK0XN
KNKc;:.   lXNKl,,,xNNk,...cXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNOxXNNNNNXolKNNNNkl0NXxdXN
KN0:;Ol.  :KNXd;;;xNNx;,..lXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN0xKNNNNNNkckNNNNko0NXddXN
KXl.:Kk'..,ONXd;;;dXKl,'..xNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN0ldXNNNNN0clKNNNOokNXxdXN
0x,.:0Kl..'dNKo;,;dXk,.. 'ONNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNKllKNNNNNKl,dKNNKldXNkoKN
;.  :KNO;..lXKl,;:xKl.   :KNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXd:kNNNNN0:..lKN0cc0XdcON
.   ;KNKl'.;OKo;:lOO,.. .xNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXx,lKNNNNd.  :KNKl'cOl:0N
:.  'kNNx'.,oxl::ldl,...'kNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXl.'dXNNKc. .dNNXo.'l:cKN
0o. .'lkx;.,;;;,,;;'..   .o0NNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN0, .,ONNO;..;0NXd. .:::0N
KXd'......',,;;;,,'..     .'o0NNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNO,..'kNXd'';dXN0,  ,xc:0N
KNNOc....',:::::;,,,'.   ....:KNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNO,..'xNXl',:kNXo. .dKl,xN
KNNNXd,''';:cccccc:::;..     ;KNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN0;..'oXKl'';kNO,..:0Xo'lK
KNNNNk,.',::cccc:cccc:,..   .kNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNK:...:0Kl'',xNx'.,dXNd..;
KNNNNKl,;:::cc:::ccc:,'.   .dXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXc  ..o0o;',k0c..:ONXl  .
KNNNNNk;,:::::::::;;,...  .dNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNd..''l0kl:cOk;..oXNk'  .
KNNNNNKc';:::::;;,''.... .oXNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNKo'.',;lc:;;cc;.,dko;..:O
KNNNNNNk,',;;;;;,'.....  cKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNKk:.  ....'',,;;,.....',dKN
KNNNNNNXl...',,'.....  .cKNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXx;...   .,,,;::ccc,'',';kNNN
KNNNNNNN0;    .        'ONNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNk'...   'collc:::lc;,,;ckNNNN
KNNNNNNNNO'            .xNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNO,     .;lllc:;;;:cc:;'oXNNNN
KNNNNNNNNK;             ;KNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNx.    ..;llc:,,;:cll:c0NNNNN
KNNNNNNNNK;             .oNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNXd.     .,;:;;;:ccc;,dXNNNNN)";
                                                 
  }
  else
  {
    cout << R"(


                            
                            
                            
                            
                            
                            
                            
                            
                                      Has fallado, y la esfinge te ha devorado...
    )";
  }
}

void usuario()
{
  system("clear");
  cout << R"(                                                                                           
                                                                                                                        
                                        ...       ...         .....             ....                                    
                                       l0KKc    'k0Kx.    .lxOKXNNKkc.      .cxOKXXc                                    
                                       dMMMd    oWMWo    :KMMMWKKNMMWx.    ;0MMMMWK,                                    
                                       lMMMx.  '0MM0'   ,KMMMKc..cXMMN:   .kMMMO:,.                                     
                                       :NMMk.  lWMNc   .xMMWNl   .OMMWc   '0MMWl                                        
                                       ;XMMO. '0MMk.   ,KMMKx,   '0MMN:   .xMMMx.                                       
                                       '0MM0' lWMX:    lWMMk;.   ;XMMX;    :NMMX:                                       
                                       .kMMK,.OMMd.   .xMMMo.    cWMM0'    .xMMMk.                                      
                                       .xMMX;cWMK,    '0MMWc     dMMMx.     ,KMMNc                                      
                                        oMMNdkMWl     ;XMMX;    .kMMWl       oWMMk.                                     
                                        cWMWXNMO.     :NMMK,    ;XMMK,       :NMMK,                                     
                                        :NMMMMNc      :NMMK;   .dMMWd       .oWMM0'                                     
                                        ,KMMMMx.      '0MMWOollkNMMO.   .cxkKWMMNl                                      
                                        .OMMMX;        ;0WMMMMMMMXd.    :NMMMWXk;                                       
                                         ;lll,          .;loddol:.      'oolc;.          







                 “Si el destino de Edipo nos conmueve es porque habría podido ser el nuestro y porque el oráculo
                   ha suspendido igual maldición sobre nuestras cabezas antes que naciéramos. Quizá nos estaba
                   reservado a todos dirigir hacia nuestra madre nuestro primer impulso sexual y hacia nuestro
                   padre el primer sentimiento de odio y el primer deseo destructor. […] Pero, más dichosos que
                    él, nos ha sido posible, en épocas posteriores a la infancia, y en tanto en cuanto no hemos
                  contraído una psiconeurosis, desviar de nuestra madre nuestros impulsos sexuales y olvidar los
                                      celos que el padre nos inspiró.” -Sigmund Freud

                                                                                                                  )";
  cin.ignore().get();
  system("clear");

  cout << R"(














                            Te diriges hacia el oráculo, pero debes hacer ciertas cosas antes de poder
                                                entrar y formular tu pregunta.  )";

  cin.ignore().get();
  system("clear");

  cout << R"(

                                    Primero te purificas dentro de una fuente de agua

                                                                                                                                                           
                                                              .'                                      
                                                              ..                                      
                                                      ........''.............                         
                                                 ',,'''''',,''''.;:;;;;;clll:                         
                                                  ','',''',,,,..;:;;;;;cllcc                          
                                                   .',''''',,;.':;;;;:cllc'                           
                                                      ..,;;;;;''c::cc:;..                             
                                                          ,;::''ccc:                                  
                                                          ,,,,'',;;c                                  
                                                          ,,,,'',;;c                                  
                                          ................''''..'''''........'......                  
                                          .,,''';,'''''''''''''',,,,;;;;;;;;;l:'';l'                  
                                           .,'.;,,'''''''',''''',,;;;;;;;;;;cll;'l;                   
                                            .'.;,,''''''''''',,,;;;;;;;;;;;clll;,.                    
                                             ...',,,,''',,,,,;;;;;;;;;;;;:clcc,'                      
                                              .   ...',,,;;;;;;;;;;;;;;::;'.   .                      
                                              ..        .::::::::::cc.         .                      
                                               .        .,,,,,,,;;;:l'        .                       
                                               ..       ',,,,,,,,;;;c,                                
                                                .       ,,,,,,,,,;;;;:       .                        
                                  .,,,,,,,,,,,''''''''''''''''',,,,;;;;;;;;;;;;;;;cllllllll.          
                                   ',,,''''''''',''''''''',,,,,;;;;;;;;;;;;;;;;;;:lllcllllc           
                                    ',,,,''''''''''''''',,,,,,;;;;;;;;;;;;;;;;;;;clllllll:            
                                     .',,,,''''''''''',,,,,,;;;;;;;;;;;;;;;;;;;:cllllll:.             
                                        .',,,,,,,,,,,,,,,;;;;;;;;;;;;;;;;;;;;:clclll:'                
                                            ..',;;;;;;;;;;;;;;;;:;;;;;;;:::cllc:,..                   
                                                  ....':::;;;;;;:::::cc;,'...                         
                                                       ccccccccccccllcl                               
                                                      .;;;;;;;;;;:;:cll.                              
                                                      .,,,,,,,,,,,,;;cl'                              
                                                      .,,,,,,,,,,,,,;:c,                      )";

  cin.ignore().get();
  string unodecisionUsuario;
  system("clear");

  cout << R"(

                                             
                                             
                                             
                                             
                                             
                                             
                                             
                                             
                                             




                                             
                                             Luego debes dejar una ofrenda
                                             
                                          Presiona ENTER para dejar la ofrenda )";
  cin.ignore().get();
  system("clear");

  cout << R"(                                                                                                                                                          
                    '.                                                                                                  
                   ,X0.          .:                                                                                     
                   ,oxx,         ONc                                                                                    
                   .:cooc:c:;'. cokc                 .......                                                            
                ..',,',;;;:cokllcdx'             ..','',,;clc;,                                                         
               ,,.,'..,;::dooKOkdo:'..        .',.';;;:;;cool;,l.                                                       
              ','''..,:cloddkOKkxlll:l:c;,;,:c,..,;;;:;;;:looo:oc                                                       
              ,.'',,;cxkdclxdd:;:o:looldl::lllcc;;;;;,,;;:lcoooxc                                                       
              '.,,:::ccl;;;oxxc..;:;;,;c;::o;.,;;;;;,',;::coolclll,........                                             
             ...,,:'.',,,:clld0o,':c:;,;;coc,.;c;:;..':::cc:::;:::;;:;;;:ccllll:;,'''...                                
             ..',;'',,;;;;;;ccdOOdl;cc;;coc:,'lcc;..';;;;,:;,;,;;;;,'..':;,:,,',,,;:;;cllcll;',,'.                      
            . .,;,..;:::;,,:cc:xdO00dll;c:;;,c:c;...'....;.',.............'''..,,,;,,,:clll;',;;;lc,                    
          .......,:c:;c;,''clc;;lldkOOkoc,l;::::........,..',............',,..':c:;;;ccc;;;:,';:lcc:c;.                 
         :dl:....,lccc;'.''olc:;;::cldxxdocc:;,........,. .''..........''...'cl;..'',;;,;;;;;;;.,loolc:,'.              
        .KNNK;';,'c,:c'..''oo:c;l,;;lccclddc:........';'..',..........''.',:d:..',;ccc:;'...,,,'..,:;:;,,;;             
         ;KWXo;,;dc.':l.,,;:l:;:dclllcc:;;::,.. ....,,c...,'..... ...,'..,:d,..':cc::::::,...........,;,;;;:.           
          .;ccc;'.   .x,l:,;lldlxodxloc:ccl;... ....;;,...'......   ',.',;d,..;::::::;;,;;,............,;;c::,.         
                      o,.l'cclklkkkklccl::;'..    .;cc'..''......  .,::,':;'.;c;;:::c;;:::;:;,'.........,;;cc;::.       
                      ,:.:.::oxlOOXKol;'......    .'c';...... .....'cl::':,..,,,,:co:;;;;;;:c;::;;,.....,;,';::;c:      
                       .;;ccclodKOKKxo,'............l,l;..... ....,ll:c,:c;..',,;;clc;;;;:c:;::,........,;,..llcll.     
                           ':dlx000Oxd:;'..',,;;','.lo;:'...',;:;:l:;;c,lo:. ..,;cl:;;;::cc:cc:::;;;;;;;;'..';lx:.,     
                             .oko:'........',;;;,;'.:dcoc',;:;::coo;,:cldk,. ..,,;;;;;c:dxxl:;::;cc:;;;,....';xd;,:     
                             .,.,,....  ............:kKkdccllc::co':cocokK.  .,;;,.,;cooOkxOll;;:;;;,';;;''',dOc;';     
                             ...,,'','';:c;;:lcc;,;oKN0xkxdodcooo;cllodOxO'  ,ll:;'';cdkO0oxkcd:;;;;,,;,::co00;:,c.     
                             ,c:lxOO00x0KNNXXN0KK0xOkkkxKKOOOOxxdoolodxOkK:,:lllc;'.cx000xKkkxldlclllcccdx00kllcc,      
                              ,;lxkkOxxk00KXK0KKXXxkOOOxxOxdxkxccccc:;;okc:lodo:' .cON0KOOXOO0kxxdkxxkkxxddxdc'.        
                                         .....   ckkol:''';::,',::;;::cc'colx0o,. 'K0K;xKK00xkkOO00Odddoc;,.            
                                                .colloolooxdlc,.........,dkkKdc..;cxc' .lOXOo,;'...                     
                                               ;OOOkdxKN00XKkdclolll:,',,,',.....;x.     ;0dXc                          
                                                 ..':c:'''.        ..,;;:ldxdodxxl'      ;0KXd                          
                                                                                        .xll;                      )";
  cin.ignore().get();
  system("clear");

  cout << R"(

                                    ¡Ahora sí tienes permiso de presentarte ante el oráculo! 

                                                  ;'''''''''.,'''''''''.                             
                                                  c..........;..........                             
                                                 .:,.........,...........                            
                                                 ,::.....................                            
                                                 .::.......................                          
                                               .';,,,,,.   .,,,,,,.  .',,,,,,.                       
                                                 .,;;;'     .,;;;.     .;;;,.                        
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,::,...'',;;;,                         
                                                  ,;;,'     ':;;,','','''.''.                        
                                                  ,;;,'    :;,'',''','''''.....'                     
                                                  ,;;,'.....:,',,,,,,,',''.'...'..    .''.           
                                            .','...','...,::;,'','''';;;;;,,,,,',,,;,,;,;,...........
                                           .',,'..........,''''',,,,,;''....''''.'',,::;::::,''......
                                         ...',;;;,.......',;;;;;;;;;;:;,;,;,::::;,,,,;;:ccc:::;,.....
                                       ......'''',.....,;;;;;;;;;;;;;;;;;;;;;;;;;;'...',,,,,,,,,'.   
                                      ''....','',,'....':::;;;;;;;;;;;;;;;;;;;;;;,....',,',,'',,'..  
                                    .,,,;'..,,,,;:c;'..',,''',,,;,,,,,,;;;,,'',,,;..''',,'','';;.... 
                                    ';;,,;:;'..',,'....',;,.......;,',........,,','''''''',,;:;...;..
                                    ,,;:;,,;;:;;,''....'','.....'',,','''''''','''''',,;;::;'...,:'.'
                                    ,;,,;c:;,',,;;:::;;;,,,''''''''''''''',,,,,;;;:c:;;,'...,;:;,..,,
                                     .::;,,;;:c;;,,,'',,,;;;:;;;:::::::;;;;;;;,,'''.''',;;::;'..';:' 
                                       .,::;,,,,,;;:::::;;;;;,,,,,,,,,,,,,,,,,;;;;::c:;,,'.'',::,.   
                                          ..,:::;;,,......'',,,,;;;;;;;,,,''..'. .'''',,;;:;,..      )";
  cin.ignore().get();
  system("clear");

  cout << R"(

                Habías decidido recurrir al oráculo porque recientemente una plaga había invadido tu ciudad y
               no parecía que fuese a irse pronto, por lo que deseabas saber cuál era el designio de los dioses
                                                      para ti y tu familia     
                          
                                                                    ...                          
                                                                       'o,. ...                  
                                                                    .   'clooll:;'               
                                                                   ..  .oxxdl',.'dl.             
                                                                   .:::clldk' .'ldl:.            
                                                                 .,. .;::lxO..'oOkxdc.           
                                                                 ;cl::'..;l'  .'dkxxdo.          
                                                                   :ddxxo:...  .cl,.:;,:';.      
                                                                 'ldo  '....... ;dc...   ...     
                                                                 ..    ;..,,....,dc'...    ..    
                                                                       .xlc,,,'.co. .... ..      
                                                                       dxco::::loc    ...        
                                                                     .kklo:::lcldO.              
                                                                     lkkldddxlcdkk'              
                                                                    .xdkxocdxollOO;              
                                                                     oklcl::olold0o              
                                                                     dooco:,d0lldOd'             
                                                                     xKdcdc,oK0dool,             
                                                                    'XKddo:;oxxO000'             
                                                                     O0kdx:,dxooxk0;             
                                                                    .0Xkok;;dxOcccOc             
                                                                    .OKOok;;xoKxccxd             
                                                                    .0O0od,:ooKOkoxo.            
                                                                    .kk0dl,::o0XKKOKx            
                                                                    ,xO0odcxkoxNXXNK0'           
                                                                   .:OOc0dkKdlXKK0kOO           
                                                                     'xk,c';lxcO0O0O0K           
                                                                     'lk:c...;ccOooxkk           
                                                                      :xkol:..;:kolll,           
                                                                       :lokd.'c';;ld;.           
                                                                       cc;dx,....,:'...          
                                                                       co::';:.       ...        
                                                                        ..            ...       )";

  cin.ignore().get();
  system("clear");

  cout << R"(

                                    
                                El interpretante de la sacerdotisa te dice lo siguiente: 
                        
                        
                        
                        
                        
                        
                        





               "Desde el momento de tu nacimiento has sido maldecido por el oráculo. Pero no te preocupes, 
               es una maldición bastante normal y que has logrado sobrepasar a lo largo de los años. Tú y 
              tu familia van a poder sobrellevar esta plaga sin inconvenientes, ya que se debe a que un solo
             habitante de nuestra ciudad no ha logrado vencer la maldición que nos es dada de nacimiento a todos…”  )";
  do
  {
    cin.ignore().get();
    system("clear");

    cout << R"(

                                     
                                     
                                     
                                     
                                     
                                     
                                     
                                     
                                     
                                     
                                     ¿Te gustaría conocer acerca de esta maldición?

                                                        si/no
                                     
                                                          )";

    cin >> unodecisionUsuario;

    if (unodecisionUsuario == "si")
    {
      cout << R"(

                        “Es una maldición difícil de explicar con nuestro lenguaje, pero no te preocupes,
                            porque aunque nos concierne a todos, la gran mayoría logramos vencerla”   )";

      cin.ignore().get();
      system("clear");

      cout << R"(
                            Confundide te vas del oráculo, no sin antes agradecer, pero al menos 
                                  estás feliz por haber oído que todo iba a estar bien
                                
                                                  ;'''''''''.,'''''''''.                             
                                                  c..........;..........                             
                                                 .:,.........,...........                            
                                                 ,::.....................                            
                                                 .::.......................                          
                                               .';,,,,,.   .,,,,,,.  .',,,,,,.                       
                                                 .,;;;'     .,;;;.     .;;;,.                        
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,::,...'',;;;,                         
                                                  ,;;,'     ':;;,','','''.''.                        
                                                  ,;;,'    :;,'',''','''''.....'                     
                                                  ,;;,'.....:,',,,,,,,',''.'...'..    .''.           
                                            .','...','...,::;,'','''';;;;;,,,,,',,,;,,;,;,...........
                                           .',,'..........,''''',,,,,;''....''''.'',,::;::::,''......
                                         ...',;;;,.......',;;;;;;;;;;:;,;,;,::::;,,,,;;:ccc:::;,.....
                                       ......'''',.....,;;;;;;;;;;;;;;;;;;;;;;;;;;'...',,,,,,,,,'.   
                                      ''....','',,'....':::;;;;;;;;;;;;;;;;;;;;;;,....',,',,'',,'..  
                                    .,,,;'..,,,,;:c;'..',,''',,,;,,,,,,;;;,,'',,,;..''',,'','';;.... 
                                    ';;,,;:;'..',,'....',;,.......;,',........,,','''''''',,;:;...;..
                                    ,,;:;,,;;:;;,''....'','.....'',,','''''''','''''',,;;::;'...,:'.'
                                    ,;,,;c:;,',,;;:::;;;,,,''''''''''''''',,,,,;;;:c:;;,'...,;:;,..,,
                                     .::;,,;;:c;;,,,'',,,;;;:;;;:::::::;;;;;;;,,'''.''',;;::;'..';:' 
                                       .,::;,,,,,;;:::::;;;;;,,,,,,,,,,,,,,,,,;;;;::c:;,,'.'',::,.      )";
    }
    else if (unodecisionUsuario == "no")
    {
      cin.ignore().get();
      system("clear");
      cout << R"(
                    Decides marcharte sin saber sobre esa maldición, dejas a tu destino en mano de los dioses. 
                                 Sin embargo, te vas tranquile porque no aparenta ser muy mala.

                                                  ;'''''''''.,'''''''''.                             
                                                  c..........;..........                             
                                                 .:,.........,...........                            
                                                 ,::.....................                            
                                                 .::.......................                          
                                               .';,,,,,.   .,,,,,,.  .',,,,,,.                       
                                                 .,;;;'     .,;;;.     .;;;,.                        
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,;;.     .;;;,                         
                                                  ,;;,'      ,,::,...'',;;;,                         
                                                  ,;;,'     ':;;,','','''.''.                        
                                                  ,;;,'    :;,'',''','''''.....'                     
                                                  ,;;,'.....:,',,,,,,,',''.'...'..    .''.           
                                            .','...','...,::;,'','''';;;;;,,,,,',,,;,,;,;,...........
                                           .',,'..........,''''',,,,,;''....''''.'',,::;::::,''......
                                         ...',;;;,.......',;;;;;;;;;;:;,;,;,::::;,,,,;;:ccc:::;,.....
                                       ......'''',.....,;;;;;;;;;;;;;;;;;;;;;;;;;;'...',,,,,,,,,'.   
                                      ''....','',,'....':::;;;;;;;;;;;;;;;;;;;;;;,....',,',,'',,'..  
                                    .,,,;'..,,,,;:c;'..',,''',,,;,,,,,,;;;,,'',,,;..''',,'','';;.... 
                                    ';;,,;:;'..',,'....',;,.......;,',........,,','''''''',,;:;...;..
                                    ,,;:;,,;;:;;,''....'','.....'',,','''''''','''''',,;;::;'...,:'.'
                                    ,;,,;c:;,',,;;:::;;;,,,''''''''''''''',,,,,;;;:c:;;,'...,;:;,..,,
                                     .::;,,;;:c;;,,,'',,,;;;:;;;:::::::;;;;;;;,,'''.''',;;::;'..';:' 
                                       .,::;,,,,,;;:::::;;;;;,,,,,,,,,,,,,,,,,;;;;::c:;,,'.'',::,.      )";
    }
    else
    {
      cout << "La opción ingresada no existe..." << endl;
    }

  } while ((unodecisionUsuario != "si") && (unodecisionUsuario != "SI") && (unodecisionUsuario != "no") && (unodecisionUsuario != "NO"));

  cin.ignore().get();
  system("clear");
  cout << R"(
                     Pasas tus días con tranquilidad, pero al poco tiempo empiezas a escuchar que el rey de tu
                                 ciudad, Edipo, acaba de marcharse para nunca más volver.  

                                  .....'...'..''........'',,,,,,,,;,,;;;,;;:::cccc,'.                               
                                 .ccccccl:cc:c:cc:::::::;;::cc::cc:c:cclccclcllllllll:,..                           
                               .,c;,ccllcccccclc:;:c:c:;;:::::ccc::cllllccc::cclcllllllll;'.                        
                              .:c,..,c:clllccollcllllccccllllllllccllcccclcllcclllccclclllcl:,.                     
                              ..'....,cclllolclllolllclcllloooollccclllc:c:clllllllllcclccccccc:,..                 
                               ....',';lcllclccllllcccclcllllllcccclllllcccllooollllllllclccclccc:'.                
                               ....,:,.,::llcllcllllcllclccccollcclclllllllclllccc:c:::c:c;,,,,'''                  
                               ....','..':clllolcocllcllllclclcllllllc::;;;;,,,,,,,,,,:c,c,'''''''                  
                               ..........'::ccloxxdlc;;,,,;;;,,:odddd;,,,,,,,,,,,,,,,,::,;,''',,,;.                 
                               ...........,,,;:dK0ko;,,,,,,,,,,;ooooo;,,,,,,,,;;;;:;;::::::c::lcclc;,..             
                               ...,:c'...',,,,:dxxdo:,,,,,,,,,,;::::cccccclcccllllccccccccccccccccllllc;'.          
                               .;ldxxo'..',,,,:ccc:;;,,,,,,,,,,,,,,,;ccclcllllllllc::ccccccc:::::cccclloll:'.       
                             .;lxxxxxxl,.',,,,,,,,,,,,,,,,,,,,,,'',,,;clllllllllc:cccc:clcccccc:c:cclllllllll:..    
                         ...:dxxxxkxxxxd,',,,,,,,,,,,,,;,,,,,,,,,,,,,',cllooooolcccccccllllcclccc:cclllllllc::;,',. 
                       ..,cdddxkkxxxkkxxd,,,,,,,,,,,;,,,,,,,,,,,::,,,,'':llllcllclclllllcclclcllllcllloollccc:;,,.. 
                    ..':ldxdxkkkkkkxxkkxxd:,,,:looolc,,;,,,,,,,,cc,,,:c;,;ccclllllllllllllccccclclloolollclc;,...   
                   .,cdddddkkkkkkkxxxkxxddc,,,:xX0dl;;;,,,,,,,,,::,,,:dxl'':llolccccccclllllllccc:::::;,,':'... .   
                 .;loodxxxxxkkkkxxxkxxxolc:;,,:d0kdo:,,,,,,,,,,,,,,,,:ooc;::ccclcccc:::::;,,,,,,,,,,,,,,'','... .   
                ..';codxxkkkOkxxkkxxxdllolc:,,:lc:::;,,,,,,;,,;;;;:::clc:::::;,,,,,,,'',:,,,'''','''''''''''...     
                .....',:cdxxxxxxxxxxocoxxcc:,,,,;;;;;;;;;;;:;:::cccc:::;,,,',,,,,,,',,,,,,,,,',','''''''''''.....   
                ........'';cldddddddodxxdlcc:;::;;:;;:::c:clcccc::;;;;;;,'''',,,,',',,,,,,,,,,,,''''''',,,,,'.....  
                ........'..'',;codxxxxddddlol;;;;;,::cllclcc::clc;;;;;;;,''''',,',,,,,,,,,',,'',,,,,,,;;;,,;'..     
                ..............'',;coooddoolll:;;:ccccc::;;clxO0Oo::,,;;;,',''',,''''',,,,,,,,;,;;,;,;,''.....       
                ..................'';;;;;;;,,:cc:::;;;;;;;ck0OOdcox;,;;;,,,'''''',;;;,;;;;,,,,,'......              
                ...................';,;;;;,;;;,,;;;;;;;;;;cdxxxo::;:;;,,;,;,;;;;;;;;,,''......                      
                ...............'....;,;;;,,;;;;;;;;;;;;;;;cxxxdoll::;;:;;,;,,,'.......                              
                ....................;;,,,,,,;;;;;;;;;;;;;;cdxxdoc,;:;;;''....                                       
                ....................,,,,,,,,;,;;;;;;;;;;;;cdxxoocc::....                                            
                 .....'.'...........;,,,,,,,,,;;;;;;;;;;;;cdl;;;;:,:.                                               
                   ...............'.,,,,,,,,,,,;,;;;;::;;:;,'':,....                                                
                      ....''''......,,,,,,,,,;;;;;;;;,,''...;:;.                                                    
                         ...'''.'...,,,,;,,;;;,:;,''...     ..                                                      
                           .....'',.,;;;;;;,,''....                                                                              
                                    ...''....             )";

  int dosdecisionUsuario;
  do
  {

    cin.ignore().get();
    system("clear");
    cout << R"(

                        Decides salir a las calles para preguntar a tus conocidos qué es lo que está ocurriendo 




    MMMx.     dMM0;  'kWMMMMMMMMMMMMMMMMMMMMMMMx.     dMM0;  'kWMMMMMMMMMMMMMMMMMMMMMMMx.     dMM0;  'kWMMMMMMMMMMMM
    MMMd      o0l.    .cOWMMMMMMMMMMMMMMMMMMMMMd      o0l.    .cOWMMMMMMMMMMMMMMMMMMMMMd      o0l.    .cOWMMMMMMMMMM
    MMMd      ..        .;kNMMMMMMMMMMMMMMMMMMMd      ..        .;kNMMMMMMMMMMMMMMMMMMMd      ..        .;kNMMMMMMMM
    MMMd.                  ,dXMMMMMMMMMMMMMMMMMd.                  ,dXMMMMMMMMMMMMMMMMMd.                  ,dXMMMMMM
    MMMd.                    .l0WMMMMMMMMMMMMMMd.                    .l0WMMMMMMMMMMMMMMd.                    .l0WMMM    
    MW0;                       .:ONMMMMMMMMMMW0;                       .:ONMMMMMMMMMMW0;                       .:ONM
    k:.                           ;xNMMMMMMNk:.                           ;xNMMMMMMNk:.                           ;x
                                    'dKWMXx,                                'dKWMXx,                                
                                      .co'                                    .co'                                  
    .                               ;ooodoo:.                               ;ooodoo:.                               
    .                              .xMMMMMMO.                              .xMMMMMMO.                              .
    .                              .xMMMMMMO.                              .xMMMMMMO.                              .
    .         .oddddddddd,         .xMMMMMMO.         .oddddddddd,         .xMMMMMMO.         .oddddddddd,         .
    .         :NMMMMMMMMMo         .xMMMMMMO.         :NMMMMMMMMMo         .xMMMMMMO.         :NMMMMMMMMMo         .
    .         :NMMMMMMMMWl         .xMMMMMMO.         :NMMMMMMMMWl         .xMMMMMMO.         :NMMMMMMMMWl         .
    .         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .
    .         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .
    .         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .
    .         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .xMMMMMMO.         :NMMMMMMMMWo         .
    '         'clllllllll,         .xMMMMMMO'         'clllllllll,         .xMMMMMMO'         'clllllllll,         .
    OddddddddddddddddddddddddddddddkXMMMMMMNOddddddddddddddddddddddddddddddkXMMMMMMNOddddddddddddddddddddddddddddddk





                                      1. Le preguntas a un vecino
                                      2. Le preguntas a un desconocido que justo pasa por ahí  
                                            
                                      )";

    cin >> dosdecisionUsuario;

    if (dosdecisionUsuario == 2)
    {
      cin.ignore().get();
      system("clear");
      cout << R"(
            
                         Al salir ves a un desconocido pasar cerca de ti, y aunque se lo veía alterado,
                           decides preguntarle qué es lo que está ocurriendo respecto al rey. Este te 
                        dice:“¡Creonte es el nuevo rey! Edipo seguro se dio cuenta que era una vergüenza 
                                        ser un rey siendo un asesino y un pervertido"
                                                          
                      ..'''...                            
                 ...,::::;:;,;'...                        
               ....'::;,;:;,;;;'....                      
               ..';:::cl:::l:::::'..                      
                 ';::;;::::;;:::;'                        
                  .,'.''','''''''.              .         
                  ....''...''...'.          ...;;,        
                   ...''.',',,'.           ,:::::,        
                  .',;:ccccc;.''..        .::::;'         
               .,::::::::::,.......'.     .:;'.           
            .';::::::::::;............  .;::.             
          .;::::::::::::'............':;::::.             
        ':::::::::::::,..............':c:::;              
       ,:::cc;,:::::,................,:::::'              
       '::::: ,::;,.................',.';:;               
       .:::::';;,''.....'''..'.....'',.                   
        ,:::;''.....''..................                  
        .:::,''''.......................                  
         ,::;'..''''....''''''''''.......                 
         ,:::'...''......'''...''........                 
         ':::;....'.......'.....'........                 
         .,:c;....'.............'........                 
           ';'....'......... ...'.......                  
           ........'....................                  
            ...................'........                  
            ............................                  
             ..........................                   
              ...'........ .......';...                   
               .:cc::::;    ;:;;;:cc                      
                .::::::.    .::::::'                      
                 ,::::,      ,::::,                       )";
    }
    else if (dosdecisionUsuario == 1)
    {
      cout << R"(            
                    Decides preguntarle a tu vecino qué es lo que está ocurriendo respecto al rey. Antes de
                      que pueda emitir una palabra se escucha como alguién exclama: “¡Creonte es el nuevo 
                rey! Edipo seguro se dio cuenta que era una vergüenza ser un rey siendo un asesino y un pervertido"
                                                          
                      ..'''...                            
                 ...,::::;:;,;'...                        
               ....'::;,;:;,;;;'....                      
               ..';:::cl:::l:::::'..                      
                 ';::;;::::;;:::;'                        
                  .,'.''','''''''.              .         
                  ....''...''...'.          ...;;,        
                   ...''.',',,'.           ,:::::,        
                  .',;:ccccc;.''..        .::::;'         
               .,::::::::::,.......'.     .:;'.           
            .';::::::::::;............  .;::.             
          .;::::::::::::'............':;::::.             
        ':::::::::::::,..............':c:::;              
       ,:::cc;,:::::,................,:::::'              
       '::::: ,::;,.................',.';:;               
       .:::::';;,''.....'''..'.....'',.                   
        ,:::;''.....''..................                  
        .:::,''''.......................                  
         ,::;'..''''....''''''''''.......                 
         ,:::'...''......'''...''........                 
         ':::;....'.......'.....'........                 
         .,:c;....'.............'........                 
           ';'....'......... ...'.......                  
           ........'....................                  
            ...................'........                  
            ............................                  
             ..........................                   
              ...'........ .......';...                   
               .:cc::::;    ;:;;;:cc                      
                .::::::.    .::::::'                      
                 ,::::,      ,::::,                       )";
    }
    else
    {
      cout << "incorrecto" << endl;
    }

  } while ((dosdecisionUsuario != 1) && (dosdecisionUsuario != 2));

  system("clear");
  cout << R"(   
                              
                              
                              
                              
                              
                              
                               Intrigade, le preguntas por más detalles    )";
  cin.ignore().get();

  cout << R"(   
                      “Pues resulta que quien asesino a nuestro anterior rey fue el mismo Edipo, 
                      y no solo eso, también se atrevió a casarse con su madre, Yocasta. ¡El y 
                                sus actos son los culpables de toda esta peste!”    )";

  cin.ignore().get();
  system("clear");

  cout << R"(   

              Después de mucho asombro sientes asco y desprecio por quien habías pensado que era un
            admirable rey. Recuerdas las palabras del oráculo y empiezan a tener sentido, por lo que le
              respondes al desconocido: “Aunque me asombra lo que acabas de decir, tiene mucho sentido.
            ¡Hace poco el mismo oráculo me dijo que había un culpable en nuestra ciudad por todo lo que
                                                nos estaba pasando!”    )";

  cin.ignore().get();

  cout << R"(   

                 Luego de intercambiar algunas quejas mas acerca del pervertido de Edipo ambos se van por
                  donde vinieron, y en cuanto te quedas un momento en silencio recuerdas que el oráculo
                también te dijo que al culpable de la peste le había caído la misma maldición que a todos.    )";

  cin.ignore().get();
  system("clear");

  cout << R"(   
                 Te sientes enojade porque te haya comparado con alguien como Edipo, pero piensas que
            capaz sea que era un intérprete nuevo que no había entendido bien las cosas. De todas formas,
                                vuelves a tu hogar a seguir con tu día normalmente.   
                                                  
                                 .ccccccl:cc:c:cc:::::::;;::cc::cc:c:cclccclcllllllll:,..                           
                               .,c;,ccllcccccclc:;:c:c:;;:::::ccc::cllllccc::cclcllllllll;'.                        
                              .:c,..,c:clllccollcllllccccllllllllccllcccclcllcclllccclclllcl:,.                     
                              ..'....,cclllolclllolllclcllloooollccclllc:c:clllllllllcclccccccc:,..                 
                               ....',';lcllclccllllcccclcllllllcccclllllcccllooollllllllclccclccc:'.                
                               ....,:,.,::llcllcllllcllclccccollcclclllllllclllccc:c:::c:c;,,,,'''                  
                               ....','..':clllolcocllcllllclclcllllllc::;;;;,,,,,,,,,,:c,c,'''''''                  
                               ..........'::ccloxxdlc;;,,,;;;,,:odddd;,,,,,,,,,,,,,,,,::,;,''',,,;.                 
                               ...........,,,;:dK0ko;,,,,,,,,,,;ooooo;,,,,,,,,;;;;:;;::::::c::lcclc;,..             
                               ...,:c'...',,,,:dxxdo:,,,,,,,,,,;::::cccccclcccllllccccccccccccccccllllc;'.          
                               .;ldxxo'..',,,,:ccc:;;,,,,,,,,,,,,,,,;ccclcllllllllc::ccccccc:::::cccclloll:'.       
                             .;lxxxxxxl,.',,,,,,,,,,,,,,,,,,,,,,'',,,;clllllllllc:cccc:clcccccc:c:cclllllllll:..    
                         ...:dxxxxkxxxxd,',,,,,,,,,,,,,;,,,,,,,,,,,,,',cllooooolcccccccllllcclccc:cclllllllc::;,',. 
                       ..,cdddxkkxxxkkxxd,,,,,,,,,,,;,,,,,,,,,,,::,,,,'':llllcllclclllllcclclcllllcllloollccc:;,,.. 
                    ..':ldxdxkkkkkkxxkkxxd:,,,:looolc,,;,,,,,,,,cc,,,:c;,;ccclllllllllllllccccclclloolollclc;,...   
                   .,cdddddkkkkkkkxxxkxxddc,,,:xX0dl;;;,,,,,,,,,::,,,:dxl'':llolccccccclllllllccc:::::;,,':'... .   
                 .;loodxxxxxkkkkxxxkxxxolc:;,,:d0kdo:,,,,,,,,,,,,,,,,:ooc;::ccclcccc:::::;,,,,,,,,,,,,,,'','... .   
                ..';codxxkkkOkxxkkxxxdllolc:,,:lc:::;,,,,,,;,,;;;;:::clc:::::;,,,,,,,'',:,,,'''','''''''''''...     
                .....',:cdxxxxxxxxxxocoxxcc:,,,,;;;;;;;;;;;:;:::cccc:::;,,,',,,,,,,',,,,,,,,,',','''''''''''.....   
                ........'';cldddddddodxxdlcc:;::;;:;;:::c:clcccc::;;;;;;,'''',,,,',',,,,,,,,,,,,''''''',,,,,'.....  
                ........'..'',;codxxxxddddlol;;;;;,::cllclcc::clc;;;;;;;,''''',,',,,,,,,,,',,'',,,,,,,;;;,,;'..     
                ..............'',;coooddoolll:;;:ccccc::;;clxO0Oo::,,;;;,',''',,''''',,,,,,,,;,;;,;,;,''.....       
                ..................'';;;;;;;,,:cc:::;;;;;;;ck0OOdcox;,;;;,,,'''''',;;;,;;;;,,,,,'......              
                ...................';,;;;;,;;;,,;;;;;;;;;;cdxxxo::;:;;,,;,;,;;;;;;;;,,''......                      
                ...............'....;,;;;,,;;;;;;;;;;;;;;;cxxxdoll::;;:;;,;,,,'.......                              
                ....................;;,,,,,,;;;;;;;;;;;;;;cdxxdoc,;:;;;''....                                       
                ....................,,,,,,,,;,;;;;;;;;;;;;cdxxoocc::....                                            
                 .....'.'...........;,,,,,,,,,;;;;;;;;;;;;cdl;;;;:,:.                                               )";
}