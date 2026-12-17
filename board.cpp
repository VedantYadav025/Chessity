#include "piece.h"
#include "board.h"

#include <array>
#include <cstdint>
#include <iostream>

Board::Board()
{
    this->white_king_ = { Piece_type::KING, Color::WHITE, WHITE_KING_INIT};
    this->white_bishop_ = { Piece_type::BISHOP, Color::WHITE, WHITE_BISHOP_INIT};
    this->white_knight_ = { Piece_type::KNIGHT, Color::WHITE, WHITE_KNIGHT_INIT};
    this->white_rook_ = { Piece_type::ROOK, Color::WHITE, WHITE_ROOK_INIT };
    this->white_queen_ = { Piece_type::QUEEN, Color::WHITE, WHITE_QUEEN_INIT };
    this->white_pawn_ = { Piece_type::QUEEN, Color::WHITE, WHITE_QUEEN_INIT };

    this->black_king_ = { Piece_type::KING, Color::BLACK, BLACK_KING_INIT};
    this->black_bishop_ = { Piece_type::BISHOP, Color::BLACK, BLACK_BISHOP_INIT};
    this->black_knight_ = { Piece_type::KNIGHT, Color::BLACK, BLACK_KNIGHT_INIT};
    this->black_rook_ = { Piece_type::ROOK, Color::BLACK, BLACK_ROOK_INIT };
    this->black_queen_ = { Piece_type::QUEEN, Color::BLACK, BLACK_QUEEN_INIT };
    this->black_pawn_ = { Piece_type::QUEEN, Color::BLACK, BLACK_QUEEN_INIT };
}

void printBoardToConsole(const Board *board)
{
    char board_arr[8][8];

    for (auto &row : board_arr)
    {
        for (auto &square : row)
        {
            square = '.';
        }
    }

    for (int i = 7; i >= 0; i--)
    {
        std::cout << i + 1 << "  ";

        for (int j = 0; j < 8; j++)
        {
            std::cout << board_arr[i][j] << ' ';
        }

        std::cout << '\n';
    }

    std::cout << "\n   A B C D E F G H\n";
}

