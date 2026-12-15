# 4학년 1학기 딥러닝 (TensorFlow)

| 노트북 | 내용 |
| --- | --- |
| `01_neural_network.ipynb` | 데이터셋 만들기 → 모델 작성·컴파일 → 학습 |
| `02_mnist_cnn_1~5` | MNIST CNN에서 은닉층 크기와 Dropout 비율을 바꿔 가며 정확도 비교 |
| `03_using_real_data.ipynb` | 실제 데이터 전처리, Dataset 구성, 모델 비교 |
| `04_functional_api.ipynb` | Functional API로 3×3·5×5·7×7 합성곱 세 갈래를 합친 모델, 테스트 정확도 99.11% |
| `05_cat_dog_assignment.ipynb` | 과제: CNN으로 고양이·개 분류, 학습 곡선과 예측 확인 |
| `04_segmentation_unet.ipynb` | U-Net 세그멘테이션, 클래스별 IoU 계산 |
| `07_data_augmentation.ipynb` | 반전·밝기·대비·회전 등 증강 조건을 바꾸며 결과 비교 |
| `08_rnn.ipynb` | RNN 실습 |

## MNIST CNN 실험 결과

합성곱 층은 같게 두고 은닉층과 Dropout만 바꿔 10 에포크씩 학습했습니다. 한 번씩만 돌린 결과라 작은 차이는 우연일 수 있습니다.

| 노트북 | 은닉층 | Dropout | 테스트 정확도 |
| --- | --- | --- | --- |
| 1 | 64-128-32 | 없음 | 99.07% |
| 2 | 128-64-32-16 | 0.001 (앞 두 층) | 98.85% |
| 3 | 128-64-32-16 | 0.01 | 99.16% |
| 4 | 64-32-16 | 0.23 | 99.25% |
| 5 | 32-16-8 | 없음 | 98.70% |
