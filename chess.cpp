#include <array>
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

enum class Piece_type
{
    NONE,
    PAWN,
    KNIGHT,
    BISHOP,
    ROOK,
    QUEEN,
    KING,
};

enum class Color
{
    NONE,
    BLACK,
    WHITE,
};

struct Piece
{
    Piece_type piece_type;
    Color color;
    Bitboard bitboard;
};

char getCharOfPiece(const Piece *piece)
{
    char piece_rep;
    switch(piece->piece_type)
    {
    case Piece_type::KING:
	piece_rep = 'K';
    case Piece_type::QUEEN:
	piece_rep = 'Q';
    case Piece_type::ROOK:
	piece_rep = 'R';
    case Piece_type::BISHOP:
	piece_rep = 'B';
    case Piece_type::KNIGHT:
	piece_rep = 'N';
    case Piece_type::PAWN:
	piece_rep = 'P';
    default:
	piece_repo = '.';
    }
    piece_rep += (piece->color == WHITE ? 32 : 0);

    return piece_rep;
}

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
    Piece white_pawn_;
    Piece black_pawn_;
    Piece white_knight_;
    Piece black_knight_;
    Piece white_bishop_;
    Piece black_bishop_;
    Piece white_rook_;
    Piece black_rook_;
    Piece white_queen_;
    Piece black_queen_;
    Piece white_king_;
    Piece black_king_;

    Board();
};

Board::Board()
{
    this->white_king_ = { Piece_type::KING, Color::WHITE, WHITE_KING_INIT};
    this->white_bishop_ = { Piece_type::BISHOP, Color::WHITE, WHITE_BISHOP_INIT};
    this->white_knight_ = { Piece_type::KNIGHT, Color::WHITE, WHITE_KNIGHT_INIT};
    this->white_rook_ = { Piece_type::ROOK, Color::WHITE, WHITE_ROOK_INIT };
    this->white_queen_ = { Piece_type::QUEEN, Color::WHITE, WHITE_QUEEN_INIT };
    this->white_pawn = { Piece_type::QUEEN, Color::WHITE, WHITE_QUEEN_INIT };

    this->black_king_ = { Piece_type::KING, Color::BLACK, BLACK_KING_INIT};
    this->black_bishop_ = { Piece_type::BISHOP, Color::BLACK, BLACK_BISHOP_INIT};
    this->black_knight_ = { Piece_type::KNIGHT, Color::BLACK, BLACK_KNIGHT_INIT};
    this->black_rook_ = { Piece_type::ROOK, Color::BLACK, BLACK_ROOK_INIT };
    this->black_queen_ = { Piece_type::QUEEN, Color::BLACK, BLACK_QUEEN_INIT };
    this->black_pawn = { Piece_type::QUEEN, Color::BLACK, BLACK_QUEEN_INIT };
}

void printBoardToConsole(const Board *board)
{
}

