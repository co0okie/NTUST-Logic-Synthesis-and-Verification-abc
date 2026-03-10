#include "base/main/main.h"
#include "Iteratentk.h"

ABC_NAMESPACE_IMPL_START

////////////////////////////////////////////////////////////////////////
///                        DECLARATIONS                              ///
////////////////////////////////////////////////////////////////////////

static int Iteratentk_CommandIteratentk ( Abc_Frame_t * pAbc, int argc, char ** argv );

////////////////////////////////////////////////////////////////////////
///                     FUNCTION DEFINITIONS                         ///
////////////////////////////////////////////////////////////////////////

/**Function*************************************************************

  Synopsis    [Package initialization procedure.]

  Description []
               
  SideEffects []

  SeeAlso     []

***********************************************************************/
void Iteratentk_Init( Abc_Frame_t * pAbc ) {
    Cmd_CommandAdd( pAbc, "Printing", "iteratentk", Iteratentk_CommandIteratentk, 0 );
}

int Iteratentk_CommandIteratentk(Abc_Frame_t* pAbc, int argc, char** argv) {
    Abc_Ntk_t * pNtk = Abc_FrameReadNtk(pAbc);
    int c;

    Extra_UtilGetoptReset();
    while ( ( c = Extra_UtilGetopt( argc, argv, "h" ) ) != EOF ) {
        switch ( c ) {
        case 'h':
            goto usage;
        default:
            goto usage;
        }
    }

    if ( pNtk == NULL ) {
        Abc_Print( ABC_ERROR, "Empty network.\n" );
        return 1;
    }

    Iteratentk_Iteratentk(pNtk);

    return 0;

usage:
    Abc_Print( ABC_PROMPT, "usage: iteratentk [-h]\n" );
    Abc_Print( ABC_PROMPT, "\t        iterates over the objects of the AIG network\n" );
    Abc_Print( ABC_PROMPT, "\t-h    : print the command usage\n");
    return 1;
}
