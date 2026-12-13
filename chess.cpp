#include <cstdint>

using Bitboard = uint64_t;

#define WHITE_PAWN_INIT   ((1ULL << 8)  | (1ULL << 9)  | \
                           (1ULL << 10) | (1ULL << 11) | \
                           (1ULL << 12) | (1ULL << 13) | \
                           (1ULL << 14) | (1ULL << 15))

#define BLACK_PAWN_INIT   ((1ULL << 48) | (1ULL << 49) | \
                           (1ULL << 50) | (1ULL << 51) | \
                           (1ULL << 52) | (1ULL << 53) | \
                           (1ULL << 54) | (1ULL << 55))

#define WHITE_KNIGHT_INIT ((1ULL << 1)  | (1ULL << 6))
#define BLACK_KNIGHT_INIT ((1ULL << 57) | (1ULL << 62))

#define WHITE_BISHOP_INIT ((1ULL << 2)  | (1ULL << 5))
#define BLACK_BISHOP_INIT ((1ULL << 58) | (1ULL << 61))

#define WHITE_ROOK_INIT   ((1ULL << 0)  | (1ULL << 7))
#define BLACK_ROOK_INIT   ((1ULL << 56) | (1ULL << 63))

#define WHITE_QUEEN_INIT  (1ULL << 3)
#define BLACK_QUEEN_INIT  (1ULL << 59)

#define WHITE_KING_INIT   (1ULL << 4)
#define BLACK_KING_INIT   (1ULL << 60)

enum class Square
{
    A1, B1, C1, D1, E1, F1, G1, H1,
    A2, B2, C2, D2, E2, F2, G2, H2,
    A3, B3, C3, D3, E3, F3, G3, H3,
    A4, B4, C4, D4, E4, F4, G4, H4,
    A5, B5, C5, D5, E5, F5, G5, H5,
    A6, B6, C6, D6, E6, F6, G6, H6,
    A7, B7, C7, D7, E7, F7, G7, H7,
    A8, B8, C8, D8, E8, F8, G8, H8,

    NONE
};

struct Board
{
    Bitboard white_pawn_;
    Bitboard black_pawn_;
    Bitboard white_knight_;
    Bitboard black_knight_;
    Bitboard white_bishop_;
    Bitboard black_bishop_;
    Bitboard white_rook_;
    Bitboard black_rook_;
    Bitboard white_queen_;
    Bitboard black_queen_;
    Bitboard white_king_;
    Bitboard black_king_;

    Board();
};

Board::Board()
    : white_pawn_(WHITE_PAWN_INIT),
      black_pawn_(BLACK_PAWN_INIT),
      white_knight_(WHITE_KNIGHT_INIT),
      black_knight_(BLACK_KNIGHT_INIT),
      white_bishop_(WHITE_BISHOP_INIT),
      black_bishop_(BLACK_BISHOP_INIT),
      white_rook_(WHITE_ROOK_INIT),
      black_rook_(BLACK_ROOK_INIT),
      white_queen_(WHITE_QUEEN_INIT),
      black_queen_(BLACK_QUEEN_INIT),
      white_king_(WHITE_KING_INIT),
      black_king_(BLACK_KING_INIT)
{
}

void fillBoardString(char *board_string[64], char piece_char, Bitboard bb)
{
}

void printBoard(const Board *board)
{
    char *board_string[64] = {'.'};  // '.' means empty square.
    // for each bitboard, find out the set bits and do the corresponding
    // edit in the board string.
}

// will add validation later.
void makeMove(const Board *board, Square from, Square to)
{
}
