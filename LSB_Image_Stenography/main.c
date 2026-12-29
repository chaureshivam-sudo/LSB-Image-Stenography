#include <stdio.h>
#include <string.h>
#include "encode.h"
#include "decode.h"
#include "types.h"

OperationType check_operation_type(char *argv[])
{
    if(strcmp(argv[1],"-e")==0)
    {
        return e_encode;
    }
    else if(strcmp(argv[1], "-d")==0)
    {
        return e_decode;
    }
    else
    {
        return e_unsupported;
    }
}

int main(int argc , char *argv[])
{
    if(argc < 2)
    {
        printf("ERROR: Insufficient arguments\n");
        return 1;
    }
    OperationType res = check_operation_type(argv);

    if(res == e_encode)
    {
        EncodeInfo encInfo;
        if(read_and_validate_encode_args(argv, &encInfo) == e_success)
        {
            printf("-----ENCODING IS SELECTED AND VALIDATED-----\n");
            if(do_encoding(&encInfo) == e_success)
            {
                printf("-----ENCODING COMPLETED SUCCESSFULLY-----\n");
            }
            else
            {
                printf("Encoding Failed.!!!\n");
                return 1;
            }
        }
        else
        {
            printf("Encoding validation is a failure.!!!");
            return 1;
        }
    }
    else if (res == e_decode)
    {
        DecodeInfo decInfo;
        if (read_and_validate_decode_args(argv, &decInfo) == e_success)
        {
            printf("Decoding is selected and validated\n");
            if (do_decoding(&decInfo) == e_success)
                printf("DECODING COMPLETED SUCCESSFULLY\n");
            else
            {
                printf("Decoding Failed.!!!\n");
                return 1;
            }
        }
        else
        {
            printf("Decoding validation failed.!!!\n");
            return 1;
        }
    }
    else
    {
        printf("ERROR: Unsupported Operation\n");
        return 1;
    }
    return 0;
}
