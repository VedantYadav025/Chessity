#pragma once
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

char getCharOfPiece(const Piece *piece);
