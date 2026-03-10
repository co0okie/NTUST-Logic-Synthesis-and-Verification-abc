/**CFile****************************************************************

  FileName    [Iteratentk.c]

  SystemName  [ABC: Logic synthesis and verification system.]

  PackageName [Iteratentk]

  Synopsis    [Iterates over the objects of the AIG network.]

  Author      [李品翰 B11107051]
  
  Affiliation [NTUST]

  Date        [Ver. 1.0. Started - March 9, 2026.]

  Revision    []

***********************************************************************/

#include "base/main/main.h"
#include "Iteratentk.h"



ABC_NAMESPACE_IMPL_START


////////////////////////////////////////////////////////////////////////
///                        DECLARATIONS                              ///
////////////////////////////////////////////////////////////////////////



////////////////////////////////////////////////////////////////////////
///                     FUNCTION DEFINITIONS                         ///
////////////////////////////////////////////////////////////////////////

/**Function*************************************************************

  Synopsis    [Iterates over the objects of the AIG network.]

  Description []
               
  SideEffects []

  SeeAlso     []

***********************************************************************/
void Iteratentk_Iteratentk(Abc_Ntk_t* pNtk) {
    Abc_Obj_t * pObj;
    int i;
    Abc_Print( ABC_STANDARD, "<< Print Each Obj- >>\n" );
    Abc_Print( ABC_STANDARD, "ID\tName\tType\tLevel\tFiName\tFiPhase\tFiName\tFiPhase\n");
    Abc_Print( ABC_STANDARD, "---------------------------------------------------------------\n");
    Abc_NtkForEachObj( pNtk, pObj, i ) {
        Abc_Print( ABC_STANDARD, "%d\t%s\t%d\t%d", pObj->Id, Abc_ObjName(pObj), pObj->Type, pObj->Level );
        Abc_Obj_t * pFanin;
        int j;
        Abc_ObjForEachFanin( pObj, pFanin, j ) {
            Abc_Print( ABC_STANDARD, "\t%s\t%d", Abc_ObjName(pFanin), pFanin->fPhase );
        }
        Abc_Print( ABC_STANDARD, "\n" );
    }
    Abc_Print( ABC_STANDARD, "<< ----- End ----- >>\n");
}


////////////////////////////////////////////////////////////////////////
///                       END OF FILE                                ///
////////////////////////////////////////////////////////////////////////


ABC_NAMESPACE_IMPL_END

